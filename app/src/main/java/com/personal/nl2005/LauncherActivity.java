package com.personal.nl2005;

import android.Manifest;
import android.app.Activity;
import android.content.ActivityNotFoundException;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.ColorStateList;
import android.database.Cursor;
import android.graphics.Color;
import android.graphics.PorterDuff;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.graphics.drawable.RippleDrawable;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.provider.OpenableColumns;
import android.provider.Settings;
import android.util.TypedValue;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.ScrollView;
import android.widget.SeekBar;
import android.widget.Switch;
import android.widget.TextView;
import android.widget.Toast;

import java.io.File;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.Locale;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.IntConsumer;

// Clean 2005 Xbox Sports Launcher for NBA Live 2005 with full-bleed arena backdrop,
// dark translucent glass cards, thin silver borders, hardwood-orange accents, and EN/TR toggle (English default).
public class LauncherActivity extends Activity {
    static final String SHARED = "NL2005";

    private static final int NOT_FOUND = 0, EXTRACTED = 1, ISO = 2, WRONG_RELEASE = 3;
    private static final int RENDER = 0, FRAME_RATE = 1, ASPECT = 2, VSYNC = 3, ANTI_ALIAS = 4, COUNT = 5;

    private static final String[] kFrameRate = {"30 FPS", "60 FPS"};
    private static final String[] kAspectEn = {"4:3", "16:9", "Stretch", "Fill"};
    private static final String[] kAspectTr = {"4:3", "16:9", "Esnet", "Doldur"};
    private static final String[] kAntiAliasEn = {"Off", "SMAA", "2x", "4x"};
    private static final String[] kAntiAliasTr = {"Kapalı", "SMAA", "2x", "4x"};

    // 2005 Xbox Sports translucent obsidian + silver + hardwood orange palette
    private static final int CARD_BG = 0xC80B101A;
    private static final int CARD_BORDER = 0x45C8D4E6;
    private static final int PILL_BG = 0xB8141C2B;
    private static final int PILL_BORDER = 0x3AC8D4E6;
    private static final int ACCENT = 0xFFEA5B0C;
    private static final int ACCENT_DARK = 0xFF9C3A06;
    private static final int SILVER = 0xFFD4DFEE;
    private static final int TEXT = 0xFFF5F8FC;
    private static final int SUB = 0xFFB0BDD0;
    private static final int OK_GREEN = 0xFF39D98A;
    private static final int WARN = 0xFFF5BF20;
    private static final int BAD = 0xFFE84C54;
    private static final int BAR_BG = 0xDC080C14;

    private static final boolean ALL_FILES_ACCESS = Build.VERSION.SDK_INT >= 30;
    private static final int STORAGE_REQUEST = 0x4457;
    private static final int PICK_ISO = 0x4953;

    private static boolean nativeReady;
    static {
        try {
            System.loadLibrary("SDL3");
            System.loadLibrary("main");
            nativeReady = true;
        } catch (Throwable t) {
            nativeReady = false;
        }
    }

    static native int nativeProbeGame(String filesDir);
    static native String nativeProbePath();
    static native int[] nativeLauncherGetSettings(String filesDir);
    static native void nativeLauncherSetSettings(String filesDir, int[] values);

    private final int[] cur = new int[COUNT];
    private boolean loading;
    private boolean tr;

    private TextView badge, statusTitle, statusDetail;
    private LinearLayout statusCard, setupCard, optionsCard;
    private LinearLayout progressRow;
    private ProgressBar progressBar;
    private TextView progressText;

    private SeekBar resSeek;
    private TextView resValue;
    private Segmented frameRate, aspect, antiAlias;
    private Switch vsync;
    private TextView play;

    private final ExecutorService io = Executors.newSingleThreadExecutor();
    private final AtomicBoolean copying = new AtomicBoolean(false);

    private String s(String en, String trStr) {
        return tr ? trStr : en;
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        tr = Lang.isTr(this);
        setContentView(buildUi());
    }

    @Override
    protected void onResume() {
        super.onResume();
        if (!copying.get()) refresh();
    }

    @Override
    protected void onDestroy() {
        io.shutdownNow();
        super.onDestroy();
    }

    private String filesDir() {
        return getFilesDir().getAbsolutePath();
    }

    private View buildUi() {
        FrameLayout root = new FrameLayout(this);

        // Full-bleed arena backdrop (res/drawable-nodpi/menu_bg.jpg)
        ImageView bg = new ImageView(this);
        bg.setImageResource(R.drawable.menu_bg);
        bg.setScaleType(ImageView.ScaleType.CENTER_CROP);
        root.addView(bg, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // Clean vertical scrim so the arena court stays visible while text remains razor-sharp
        View scrim = new View(this);
        GradientDrawable scrimGd = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[] {0xB0070B12, 0x7A090E18, 0xCC070B12, 0xEE06090F});
        scrim.setBackground(scrimGd);
        root.addView(scrim, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        LinearLayout screen = new LinearLayout(this);
        screen.setOrientation(LinearLayout.VERTICAL);
        root.addView(screen, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        ScrollView scroll = new ScrollView(this);
        scroll.setFillViewport(true);
        scroll.setVerticalScrollBarEnabled(false);
        screen.addView(scroll, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 0, 1f));

        LinearLayout content = new LinearLayout(this);
        content.setOrientation(LinearLayout.VERTICAL);
        content.setPadding(dp(18), dp(28), dp(18), dp(18));
        scroll.addView(content);

        content.addView(header());
        content.addView(gap(dp(18)));

        statusCard = card();
        buildStatus(statusCard);
        content.addView(statusCard);
        content.addView(gap(dp(12)));

        setupCard = card();
        content.addView(setupCard);
        content.addView(gap(dp(12)));

        optionsCard = card();
        buildOptions(optionsCard);
        content.addView(optionsCard);

        View barLine = new View(this);
        barLine.setBackgroundColor(CARD_BORDER);
        screen.addView(barLine, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, dp(1)));

        LinearLayout bar = new LinearLayout(this);
        bar.setOrientation(LinearLayout.VERTICAL);
        bar.setBackgroundColor(BAR_BG);
        bar.setPadding(dp(18), dp(12), dp(18), dp(16));

        play = new TextView(this);
        play.setText(s("PLAY", "OYNA"));
        play.setTextSize(TypedValue.COMPLEX_UNIT_SP, 16.5f);
        play.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        play.setLetterSpacing(0.18f);
        play.setTextColor(TEXT);
        play.setGravity(Gravity.CENTER);
        play.setPadding(0, dp(14), 0, dp(14));
        play.setBackground(ripple(heroButtonBg(), 0x44FFFFFF));
        play.setOnClickListener(x -> startGame());
        bar.addView(play, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT));
        screen.addView(bar);

        return root;
    }

    private View header() {
        LinearLayout topRow = new LinearLayout(this);
        topRow.setOrientation(LinearLayout.HORIZONTAL);
        topRow.setGravity(Gravity.TOP);

        LinearLayout box = new LinearLayout(this);
        box.setOrientation(LinearLayout.VERTICAL);
        box.setPadding(dp(4), dp(8), dp(4), dp(4));

        LinearLayout titleRow = new LinearLayout(this);
        titleRow.setOrientation(LinearLayout.HORIZONTAL);
        titleRow.setGravity(Gravity.BOTTOM);

        TextView t1 = label("NBA LIVE ", 30, TEXT);
        t1.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD_ITALIC));
        t1.setShadowLayer(8f, 0f, 2f, 0xCC000000);
        TextView t2 = label("2005", 32, ACCENT);
        t2.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD_ITALIC));
        t2.setShadowLayer(8f, 0f, 2f, 0xCC000000);
        titleRow.addView(t1);
        titleRow.addView(t2);
        box.addView(titleRow);

        View stripe = new View(this);
        GradientDrawable stripeGd = new GradientDrawable(
                GradientDrawable.Orientation.LEFT_RIGHT, new int[] {ACCENT, SILVER, Color.TRANSPARENT});
        stripeGd.setCornerRadius(dp(2));
        stripe.setBackground(stripeGd);
        LinearLayout.LayoutParams slp = new LinearLayout.LayoutParams(dp(180), dp(2.5f));
        slp.topMargin = dp(6);
        slp.bottomMargin = dp(6);
        box.addView(stripe, slp);

        TextView sub = label("XBOX EDITION", 11, SILVER);
        sub.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        sub.setLetterSpacing(0.22f);
        sub.setShadowLayer(4f, 0f, 1f, 0xCC000000);
        box.addView(sub);

        topRow.addView(box, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        // Compact EN | TR language switcher (defaults to English for global release)
        LinearLayout langBox = new LinearLayout(this);
        langBox.setOrientation(LinearLayout.HORIZONTAL);
        langBox.setBackground(roundStroke(PILL_BG, PILL_BORDER, dp(8)));
        langBox.setPadding(dp(2), dp(2), dp(2), dp(2));
        TextView enBtn = langChip("EN", !tr, () -> switchLanguage(false));
        TextView trBtn = langChip("TR", tr, () -> switchLanguage(true));
        langBox.addView(enBtn);
        langBox.addView(trBtn);
        LinearLayout.LayoutParams llp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        llp.topMargin = dp(10);
        topRow.addView(langBox, llp);

        return topRow;
    }

    private TextView langChip(String code, boolean active, Runnable action) {
        TextView t = label(code, 11f, active ? TEXT : SUB);
        t.setTypeface(Typeface.create(Typeface.SANS_SERIF, active ? Typeface.BOLD : Typeface.NORMAL));
        t.setGravity(Gravity.CENTER);
        t.setPadding(dp(9), dp(5), dp(9), dp(5));
        t.setBackground(active ? round(ACCENT, dp(6)) : null);
        t.setOnClickListener(x -> action.run());
        return t;
    }

    private void switchLanguage(boolean wantTr) {
        if (tr == wantTr) return;
        Lang.setTr(this, wantTr);
        recreate();
    }

    private void buildStatus(LinearLayout card) {
        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);

        badge = new TextView(this);
        badge.setGravity(Gravity.CENTER);
        badge.setTextColor(0xFF070B12);
        badge.setTypeface(Typeface.DEFAULT_BOLD);
        badge.setTextSize(TypedValue.COMPLEX_UNIT_SP, 15);
        LinearLayout.LayoutParams bl = new LinearLayout.LayoutParams(dp(32), dp(32));
        bl.setMarginEnd(dp(12));
        row.addView(badge, bl);

        LinearLayout texts = new LinearLayout(this);
        texts.setOrientation(LinearLayout.VERTICAL);
        statusTitle = label("", 14.5f, TEXT);
        statusTitle.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        statusDetail = label("", 12f, SUB);
        texts.addView(statusTitle);
        texts.addView(statusDetail);
        row.addView(texts, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
        card.addView(row);
    }

    private void setStatus(int color, String glyph, String title, String detail) {
        badge.setText(glyph);
        badge.setTextColor(color == BAD ? TEXT : 0xFF070B12);
        badge.setBackground(round(color, dp(16)));
        statusTitle.setText(title);
        statusDetail.setText(detail);
        statusDetail.setVisibility(detail == null || detail.isEmpty() ? View.GONE : View.VISIBLE);
    }

    private void refresh() {
        setupCard.removeAllViews();
        setupCard.setVisibility(View.GONE);
        if (!nativeReady) {
            setStatus(BAD, "✕", s("Startup error", "Başlatma hatası"),
                    s("Could not load native game library.", "Oyun kütüphanesi yüklenemedi."));
            enablePlay(false);
            optionsCard.setVisibility(View.GONE);
            return;
        }
        optionsCard.setVisibility(View.VISIBLE);
        if (!hasStorageAccess()) {
            setStatus(WARN, "!", s("Storage permission required", "Depolama izni gerekiyor"),
                    ALL_FILES_ACCESS
                            ? s("Grant All Files Access to read your NBA Live 2005 ISO.",
                                "ISO dosyasını okumak için tüm dosyalara erişim iznini aç.")
                            : s("Grant storage permission to read your NBA Live 2005 ISO.",
                                "ISO dosyasını okumak için depolama izni gerekiyor."));
            setupAccess();
            enablePlay(false);
            loadOptions();
            return;
        }
        new File(Environment.getExternalStorageDirectory(), SHARED + "/cache").mkdirs();
        new File(Environment.getExternalStorageDirectory(), SHARED + "/hdd").mkdirs();
        int probe = nativeProbeGame(filesDir());
        String path = nativeProbePath();
        switch (probe) {
            case EXTRACTED:
            case ISO:
                setStatus(OK_GREEN, "✓", s("Ready", "Hazır"), shortPath(path));
                enablePlay(true);
                break;
            case WRONG_RELEASE:
                setStatus(BAD, "✕", s("Unsupported release", "Farklı sürüm"),
                        shortPath(path) + s(" does not match NBA Live 2005 (USA).",
                                " NBA Live 2005 (USA) ile uyuşmuyor."));
                setupFindGame();
                enablePlay(false);
                break;
            default:
                setStatus(WARN, "!", s("Game ISO not found", "ISO bulunamadı"),
                        s("Place your NBA Live 2005 (USA) .iso inside /NL2005/.",
                          "/NL2005/ klasörüne NBA Live 2005 (USA) .iso koyun."));
                setupFindGame();
                enablePlay(false);
                break;
        }
        loadOptions();
    }

    private void enablePlay(boolean on) {
        play.setEnabled(on);
        play.setAlpha(on ? 1f : 0.35f);
    }

    private void setupAccess() {
        setupCard.setVisibility(View.VISIBLE);
        setupCard.addView(filled(s("Grant Storage Access", "Depolama İzni Ver"), this::openAccessSettings));
    }

    private void setupFindGame() {
        setupCard.setVisibility(View.VISIBLE);
        TextView p = label("/storage/emulated/0/" + SHARED, 12.5f, SILVER);
        p.setTypeface(Typeface.MONOSPACE);
        p.setBackground(roundStroke(PILL_BG, PILL_BORDER, dp(8)));
        p.setPadding(dp(12), dp(9), dp(12), dp(9));
        LinearLayout.LayoutParams pl = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT);
        pl.bottomMargin = dp(10);
        setupCard.addView(p, pl);

        progressRow = new LinearLayout(this);
        progressRow.setOrientation(LinearLayout.VERTICAL);
        progressRow.setVisibility(View.GONE);
        progressText = label("", 12, SUB);
        progressBar = new ProgressBar(this, null, android.R.attr.progressBarStyleHorizontal);
        progressBar.setMax(1000);
        progressBar.setProgressTintList(ColorStateList.valueOf(ACCENT));
        progressRow.addView(progressText);
        LinearLayout.LayoutParams pbl = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, dp(8));
        pbl.topMargin = dp(6);
        progressRow.addView(progressBar, pbl);
        setupCard.addView(progressRow);

        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        LinearLayout.LayoutParams a = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        a.setMarginEnd(dp(8));
        LinearLayout.LayoutParams b = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        row.addView(filled(s("Select ISO", "ISO Seç"), this::pickIso), a);
        row.addView(outlined(s("Rescan", "Yeniden Tara"), this::refresh), b);
        setupCard.addView(row);
    }

    private int screenShortSide() {
        android.util.DisplayMetrics dm = getResources().getDisplayMetrics();
        int h = Math.min(dm.widthPixels, dm.heightPixels);
        return h > 0 ? h : 720;
    }

    private int pctForHeight(int targetH) {
        int pct = Math.round(targetH * 100f / screenShortSide());
        return Math.max(50, Math.min(125, pct));
    }

    private String formatRes(int pct) {
        int realH = Math.round(screenShortSide() * pct / 100f);
        return String.format(Locale.US, "%dp (%d%%)", realH, pct);
    }

    private void buildOptions(LinearLayout card) {
        card.addView(sectionTitle(s("QUICK SETTINGS", "HIZLI AYARLAR")));

        LinearLayout resHead = new LinearLayout(this);
        resHead.setOrientation(LinearLayout.HORIZONTAL);
        resHead.setGravity(Gravity.CENTER_VERTICAL);
        resHead.setPadding(0, dp(2), 0, dp(4));
        resHead.addView(label(s("Resolution", "Çözünürlük"), 13, SUB),
                new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
        resValue = label(formatRes(pctForHeight(720)), 13.5f, ACCENT);
        resValue.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        resHead.addView(resValue);
        card.addView(resHead);

        resSeek = new SeekBar(this);
        resSeek.setMax(125 - 50);
        resSeek.setProgressTintList(ColorStateList.valueOf(ACCENT));
        resSeek.setProgressBackgroundTintList(ColorStateList.valueOf(0xFF283244));
        resSeek.setThumbTintList(ColorStateList.valueOf(SILVER));
        resSeek.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() {
            @Override
            public void onProgressChanged(SeekBar s, int progress, boolean fromUser) {
                cur[RENDER] = 50 + progress;
                resValue.setText(formatRes(cur[RENDER]));
            }

            @Override
            public void onStartTrackingTouch(SeekBar s) {}

            @Override
            public void onStopTrackingTouch(SeekBar s) {
                if (!loading) save();
            }
        });
        card.addView(resSeek, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT));

        int pct540 = pctForHeight(540);
        int pct720 = pctForHeight(720);
        int pct810 = pctForHeight(810);
        LinearLayout presets = new LinearLayout(this);
        presets.setOrientation(LinearLayout.HORIZONTAL);
        presets.setPadding(0, dp(6), 0, dp(2));
        LinearLayout.LayoutParams p1 = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        p1.setMarginEnd(dp(6));
        LinearLayout.LayoutParams p2 = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        p2.setMarginEnd(dp(6));
        LinearLayout.LayoutParams p3 = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        presets.addView(outlined("540p", () -> applyRes(pct540)), p1);
        presets.addView(outlined("720p", () -> applyRes(pct720)), p2);
        presets.addView(outlined("810p", () -> applyRes(pct810)), p3);
        card.addView(presets);

        card.addView(optionLabel(s("Frame Rate", "Kare Hızı")));
        frameRate = new Segmented(kFrameRate, i -> setOption(FRAME_RATE, i));
        card.addView(frameRate.view);

        card.addView(optionLabel(s("Aspect Ratio", "En-Boy Oranı")));
        aspect = new Segmented(tr ? kAspectTr : kAspectEn, i -> setOption(ASPECT, i));
        card.addView(aspect.view);

        card.addView(optionLabel(s("Anti-Aliasing", "Kenar Yumuşatma")));
        antiAlias = new Segmented(tr ? kAntiAliasTr : kAntiAliasEn, i -> setOption(ANTI_ALIAS, i));
        card.addView(antiAlias.view);

        LinearLayout vs = new LinearLayout(this);
        vs.setOrientation(LinearLayout.HORIZONTAL);
        vs.setGravity(Gravity.CENTER_VERTICAL);
        vs.setPadding(0, dp(12), 0, 0);
        TextView vsLabel = label("VSync", 13f, TEXT);
        vs.addView(vsLabel, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
        vsync = new Switch(this);
        vsync.setThumbTintList(ColorStateList.valueOf(SILVER));
        vsync.setTrackTintList(ColorStateList.valueOf(ACCENT_DARK));
        vsync.setTrackTintMode(PorterDuff.Mode.SRC_IN);
        vsync.setOnCheckedChangeListener((b, on) -> {
            if (loading) return;
            cur[VSYNC] = on ? 1 : 0;
            save();
        });
        vs.addView(vsync);
        card.addView(vs);
    }

    private void applyRes(int pct) {
        cur[RENDER] = pct;
        resSeek.setProgress(pct - 50);
        resValue.setText(formatRes(pct));
        save();
    }

    private TextView optionLabel(String s) {
        TextView t = label(s, 12.5f, SUB);
        t.setPadding(0, dp(11), 0, dp(5));
        return t;
    }

    private void setOption(int key, int index) {
        if (loading) return;
        cur[key] = index;
        save();
    }

    private void loadOptions() {
        int[] got = nativeLauncherGetSettings(filesDir());
        if (got == null || got.length < COUNT) return;
        System.arraycopy(got, 0, cur, 0, COUNT);
        loading = true;
        int clamped = Math.max(50, Math.min(cur[RENDER], 125));
        resSeek.setProgress(clamped - 50);
        resValue.setText(formatRes(clamped));
        frameRate.select(cur[FRAME_RATE]);
        aspect.select(cur[ASPECT]);
        antiAlias.select(cur[ANTI_ALIAS]);
        vsync.setChecked(cur[VSYNC] != 0);
        loading = false;
    }

    private void save() {
        nativeLauncherSetSettings(filesDir(), cur);
    }

    private void startGame() {
        save();
        startActivity(new Intent(this, Nl2005Activity.class));
    }

    private boolean hasStorageAccess() {
        if (ALL_FILES_ACCESS) return Environment.isExternalStorageManager();
        return checkSelfPermission(Manifest.permission.READ_EXTERNAL_STORAGE) == PackageManager.PERMISSION_GRANTED
                && checkSelfPermission(Manifest.permission.WRITE_EXTERNAL_STORAGE) == PackageManager.PERMISSION_GRANTED;
    }

    private void openAccessSettings() {
        if (!ALL_FILES_ACCESS) {
            requestPermissions(new String[] {Manifest.permission.READ_EXTERNAL_STORAGE,
                    Manifest.permission.WRITE_EXTERNAL_STORAGE}, STORAGE_REQUEST);
            return;
        }
        try {
            startActivity(new Intent(Settings.ACTION_MANAGE_APP_ALL_FILES_ACCESS_PERMISSION,
                    Uri.parse("package:" + getPackageName())));
        } catch (ActivityNotFoundException e) {
            startActivity(new Intent(Settings.ACTION_MANAGE_ALL_FILES_ACCESS_PERMISSION));
        }
    }

    @Override
    public void onRequestPermissionsResult(int code, String[] perms, int[] results) {
        if (code == STORAGE_REQUEST) refresh();
    }

    private void pickIso() {
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        i.addCategory(Intent.CATEGORY_OPENABLE);
        i.setType("*/*");
        try {
            startActivityForResult(i, PICK_ISO);
        } catch (ActivityNotFoundException e) {
            Toast.makeText(this, s("No file picker found.", "Dosya seçici bulunamadı."), Toast.LENGTH_LONG).show();
        }
    }

    @Override
    protected void onActivityResult(int req, int res, Intent data) {
        if (req == PICK_ISO && res == RESULT_OK && data != null && data.getData() != null) copyIso(data.getData());
    }

    private void copyIso(Uri uri) {
        if (!copying.compareAndSet(false, true)) return;
        String name = queryName(uri);
        if (name == null || !name.toLowerCase(Locale.ROOT).endsWith(".iso")) name = "NBALive2005.iso";
        long total = querySize(uri);
        File dir = new File(Environment.getExternalStorageDirectory(), SHARED);
        dir.mkdirs();
        File dst = new File(dir, name);
        File part = new File(dir, name + ".part");
        progressRow.setVisibility(View.VISIBLE);
        progressBar.setIndeterminate(total <= 0);
        progressText.setText(s("Copying: ", "Kopyalanıyor: ") + name);
        enablePlay(false);

        final String finalName = name;
        io.execute(() -> {
            boolean ok = false;
            try (InputStream in = getContentResolver().openInputStream(uri);
                 OutputStream out = new FileOutputStream(part)) {
                if (in != null) {
                    byte[] buf = new byte[1 << 20];
                    long done = 0;
                    int n;
                    while ((n = in.read(buf)) > 0) {
                        out.write(buf, 0, n);
                        done += n;
                        if (total > 0) {
                            int p = (int) Math.min(1000, done * 1000 / total);
                            long mb = done / (1024 * 1024);
                            runOnUiThread(() -> {
                                progressBar.setProgress(p);
                                progressText.setText(finalName + " (" + mb + " MB)");
                            });
                        }
                    }
                    ok = part.renameTo(dst);
                }
            } catch (Throwable ignored) {
            }
            if (!ok) part.delete();
            copying.set(false);
            final boolean success = ok;
            runOnUiThread(() -> {
                if (!success) Toast.makeText(this, s("Copy failed.", "Kopyalama başarısız."), Toast.LENGTH_LONG).show();
                refresh();
            });
        });
    }

    private String queryName(Uri uri) {
        try (Cursor c = getContentResolver().query(uri, new String[] {OpenableColumns.DISPLAY_NAME}, null, null, null)) {
            if (c != null && c.moveToFirst()) return c.getString(0);
        } catch (Throwable ignored) {
        }
        return null;
    }

    private long querySize(Uri uri) {
        try (Cursor c = getContentResolver().query(uri, new String[] {OpenableColumns.SIZE}, null, null, null)) {
            if (c != null && c.moveToFirst() && !c.isNull(0)) return c.getLong(0);
        } catch (Throwable ignored) {
        }
        return -1;
    }

    private static String shortPath(String p) {
        if (p == null) return "";
        return p.replace("/storage/emulated/0", "");
    }

    private LinearLayout card() {
        LinearLayout c = new LinearLayout(this);
        c.setOrientation(LinearLayout.VERTICAL);
        c.setBackground(roundStroke(CARD_BG, CARD_BORDER, dp(12)));
        c.setPadding(dp(14), dp(12), dp(14), dp(14));
        return c;
    }

    private TextView sectionTitle(String s) {
        TextView t = label(s, 10.5f, SILVER);
        t.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        t.setLetterSpacing(0.18f);
        t.setPadding(0, 0, 0, dp(8));
        return t;
    }

    private TextView label(String s, float sp, int color) {
        TextView t = new TextView(this);
        t.setText(s);
        t.setTextSize(TypedValue.COMPLEX_UNIT_SP, sp);
        t.setTextColor(color);
        return t;
    }

    private View gap(int h) {
        View v = new View(this);
        v.setLayoutParams(new LinearLayout.LayoutParams(1, h));
        return v;
    }

    private TextView filled(String s, Runnable r) {
        TextView b = label(s, 13f, TEXT);
        b.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        b.setGravity(Gravity.CENTER);
        b.setPadding(dp(14), dp(10), dp(14), dp(10));
        b.setBackground(ripple(round(ACCENT, dp(8)), 0x44FFFFFF));
        b.setOnClickListener(x -> r.run());
        return b;
    }

    private TextView outlined(String s, Runnable r) {
        TextView b = label(s, 12f, SILVER);
        b.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        b.setGravity(Gravity.CENTER);
        b.setPadding(dp(8), dp(8), dp(8), dp(8));
        b.setBackground(ripple(roundStroke(PILL_BG, PILL_BORDER, dp(8)), 0x33FFFFFF));
        b.setOnClickListener(x -> r.run());
        return b;
    }

    private Drawable heroButtonBg() {
        GradientDrawable g = new GradientDrawable(GradientDrawable.Orientation.LEFT_RIGHT,
                new int[] {ACCENT, 0xFFD04A04, ACCENT_DARK});
        g.setCornerRadius(dp(10));
        g.setStroke(dp(1), 0x55FFFFFF);
        return g;
    }

    private Drawable round(int color, int radius) {
        GradientDrawable g = new GradientDrawable();
        g.setColor(color);
        g.setCornerRadius(radius);
        return g;
    }

    private Drawable roundStroke(int color, int stroke, int radius) {
        GradientDrawable g = new GradientDrawable();
        g.setColor(color);
        g.setStroke(dp(1), stroke);
        g.setCornerRadius(radius);
        return g;
    }

    private Drawable ripple(Drawable base, int color) {
        return new RippleDrawable(ColorStateList.valueOf(color), base, null);
    }

    private int dp(float v) {
        return (int) (v * getResources().getDisplayMetrics().density + 0.5f);
    }

    private class Segmented {
        final LinearLayout view;
        final TextView[] items;

        Segmented(String[] labels, IntConsumer onSelect) {
            view = new LinearLayout(LauncherActivity.this);
            view.setOrientation(LinearLayout.HORIZONTAL);
            view.setBackground(roundStroke(PILL_BG, PILL_BORDER, dp(8)));
            view.setPadding(dp(3), dp(3), dp(3), dp(3));
            items = new TextView[labels.length];
            for (int i = 0; i < labels.length; i++) {
                final int idx = i;
                TextView t = label(labels[i], 12f, SUB);
                t.setGravity(Gravity.CENTER);
                t.setPadding(dp(6), dp(8), dp(6), dp(8));
                t.setOnClickListener(x -> {
                    select(idx);
                    onSelect.accept(idx);
                });
                items[i] = t;
                view.addView(t, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
            }
        }

        void select(int index) {
            int clamped = Math.max(0, Math.min(index, items.length - 1));
            for (int i = 0; i < items.length; i++) {
                boolean on = i == clamped;
                items[i].setTextColor(on ? TEXT : SUB);
                items[i].setTypeface(Typeface.create(Typeface.SANS_SERIF, on ? Typeface.BOLD : Typeface.NORMAL));
                items[i].setBackground(on ? round(ACCENT, dp(6)) : null);
            }
        }
    }
}
