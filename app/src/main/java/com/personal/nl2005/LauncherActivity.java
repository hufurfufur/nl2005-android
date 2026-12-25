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

// Sleek Hardwood-Orange & Arena-Dark pre-game launcher for NBA Live 2005 (2004, Original Xbox).
public class LauncherActivity extends Activity {
    static final String SHARED = "NL2005";

    private static final int NOT_FOUND = 0, EXTRACTED = 1, ISO = 2, WRONG_RELEASE = 3;
    private static final int RENDER = 0, FRAME_RATE = 1, ASPECT = 2, VSYNC = 3, ANTI_ALIAS = 4, COUNT = 5;

    private static final String[] kFrameRate = {"30 FPS", "60 FPS (Varsayılan)"};
    private static final String[] kAspect = {"4:3 Orijinal", "16:9 Geniş", "Esnet", "Doldur"};
    private static final String[] kAntiAlias = {"Kapalı", "SMAA", "MSAA 2x", "MSAA 4x"};

    // Hardwood-Orange & Arena-Dark palette
    private static final int BG_TOP = 0xFF090D18;
    private static final int BG_MID = 0xFF10172A;
    private static final int BG_BOT = 0xFF0A0F1D;
    private static final int CARD_BG = 0xFF121B30;
    private static final int CARD_BORDER = 0xFF283758;
    private static final int PILL_BG = 0xFF182440;
    private static final int PILL_BORDER = 0xFF334770;
    private static final int CRIMSON = 0xFFEA5B0C;
    private static final int CRIMSON_DARK = 0xFF9C3800;
    private static final int WEB_BLUE = 0xFF38BDF8;
    private static final int SILVER = 0xFFE6EEFF;
    private static final int TEXT = 0xFFF5F8FF;
    private static final int SUB = 0xFF96A7CE;
    private static final int OK_GREEN = 0xFF28DF86;
    private static final int WARN = 0xFFF5BF20;
    private static final int BAD = 0xFFE84C54;
    private static final int BAR_BG = 0xFF060A16;
    private static final int RAD = 14;
    private static final int PILL_RAD = 10;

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
    private boolean storageAsked;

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

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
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
        LinearLayout screen = new LinearLayout(this);
        screen.setOrientation(LinearLayout.VERTICAL);
        GradientDrawable bgGrad = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM, new int[] {BG_TOP, BG_MID, BG_BOT});
        screen.setBackground(bgGrad);

        ScrollView scroll = new ScrollView(this);
        scroll.setFillViewport(true);
        scroll.setVerticalScrollBarEnabled(false);
        screen.addView(scroll, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 0, 1f));

        LinearLayout content = new LinearLayout(this);
        content.setOrientation(LinearLayout.VERTICAL);
        content.setPadding(dp(18), dp(22), dp(18), dp(18));
        scroll.addView(content);

        content.addView(heroBanner());
        content.addView(gap(dp(16)));

        statusCard = card();
        buildStatus(statusCard);
        content.addView(statusCard);
        content.addView(gap(dp(14)));

        setupCard = card();
        content.addView(setupCard);
        content.addView(gap(dp(14)));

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
        play.setText("SAHAYA ÇIK");
        play.setTextSize(TypedValue.COMPLEX_UNIT_SP, 17);
        play.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        play.setLetterSpacing(0.14f);
        play.setTextColor(TEXT);
        play.setGravity(Gravity.CENTER);
        play.setPadding(0, dp(15), 0, dp(15));
        play.setBackground(ripple(heroButtonBg(), 0x44FFFFFF));
        play.setOnClickListener(x -> startGame());
        bar.addView(play, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT));
        screen.addView(bar);

        return screen;
    }

    private View heroBanner() {
        LinearLayout banner = new LinearLayout(this);
        banner.setOrientation(LinearLayout.VERTICAL);
        GradientDrawable gd = new GradientDrawable(
                GradientDrawable.Orientation.TL_BR, new int[] {0xFF4A1D06, 0xFF15203C, 0xFF0A1020});
        gd.setCornerRadius(dp(18));
        gd.setStroke(dp(1), 0xFF7A3814);
        banner.setBackground(gd);
        banner.setPadding(dp(20), dp(18), dp(20), dp(18));

        TextView tag = label("EA SPORTS • ORIGINAL XBOX • XDK 5849", 10, SILVER);
        tag.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        tag.setLetterSpacing(0.14f);
        GradientDrawable tagBg = new GradientDrawable();
        tagBg.setColor(0x38EA5B0C);
        tagBg.setCornerRadius(dp(6));
        tagBg.setStroke(dp(1), 0x99EA5B0C);
        tag.setBackground(tagBg);
        tag.setPadding(dp(9), dp(4), dp(9), dp(4));
        LinearLayout.LayoutParams tlp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        tlp.bottomMargin = dp(10);
        banner.addView(tag, tlp);

        LinearLayout titleRow = new LinearLayout(this);
        titleRow.setOrientation(LinearLayout.HORIZONTAL);
        titleRow.setGravity(Gravity.CENTER_VERTICAL);

        TextView sm = label("NBA LIVE ", 28, CRIMSON);
        sm.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD_ITALIC));
        TextView two = label("2005", 32, TEXT);
        two.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD_ITALIC));
        titleRow.addView(sm);
        titleRow.addView(two);
        banner.addView(titleRow);

        View stripe = new View(this);
        GradientDrawable stripeGd = new GradientDrawable(
                GradientDrawable.Orientation.LEFT_RIGHT, new int[] {CRIMSON, WEB_BLUE, Color.TRANSPARENT});
        stripeGd.setCornerRadius(dp(2));
        stripe.setBackground(stripeGd);
        LinearLayout.LayoutParams slp = new LinearLayout.LayoutParams(dp(165), dp(3));
        slp.topMargin = dp(6);
        slp.bottomMargin = dp(8);
        banner.addView(stripe, slp);

        TextView sub = label("Android Statik Derleme  •  Mali-G52 Vulkan  •  720p 60 FPS", 12, SUB);
        banner.addView(sub);
        return banner;
    }

    private void buildStatus(LinearLayout card) {
        card.addView(sectionTitle("OYUN DURUMU"));

        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);

        badge = new TextView(this);
        badge.setGravity(Gravity.CENTER);
        badge.setTextColor(0xFF070B1A);
        badge.setTypeface(Typeface.DEFAULT_BOLD);
        badge.setTextSize(TypedValue.COMPLEX_UNIT_SP, 16);
        LinearLayout.LayoutParams bl = new LinearLayout.LayoutParams(dp(36), dp(36));
        bl.setMarginEnd(dp(14));
        row.addView(badge, bl);

        LinearLayout texts = new LinearLayout(this);
        texts.setOrientation(LinearLayout.VERTICAL);
        statusTitle = label("", 15.5f, TEXT);
        statusTitle.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        statusDetail = label("", 12.5f, SUB);
        statusDetail.setLineSpacing(dp(2), 1f);
        texts.addView(statusTitle);
        texts.addView(statusDetail);
        row.addView(texts, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
        card.addView(row);
    }

    private void setStatus(int color, String glyph, String title, String detail) {
        badge.setText(glyph);
        badge.setTextColor(color == BAD ? TEXT : 0xFF070B1A);
        badge.setBackground(round(color, dp(18)));
        statusTitle.setText(title);
        statusDetail.setText(detail);
        statusDetail.setVisibility(detail == null || detail.isEmpty() ? View.GONE : View.VISIBLE);
    }

    private void refresh() {
        setupCard.removeAllViews();
        setupCard.setVisibility(View.GONE);
        if (!nativeReady) {
            setStatus(BAD, "✕", "Başlatma hatası", "Oyun kütüphanesi yüklenemedi. APK'yı yeniden kur.");
            enablePlay(false);
            optionsCard.setVisibility(View.GONE);
            return;
        }
        optionsCard.setVisibility(View.VISIBLE);
        if (!hasStorageAccess()) {
            setStatus(WARN, "!", "Depolama izni gerekiyor", ALL_FILES_ACCESS
                    ? "NBA Live 2005 ISO dosyasını okumak için tüm dosyalara erişim iznini açıp geri dön."
                    : "NBA Live 2005 ISO dosyasını okumak için depolama izni gerekiyor.");
            setupAccess();
            enablePlay(false);
            loadOptions();
            return;
        }
        new File(Environment.getExternalStorageDirectory(), SHARED + "/game").mkdirs();
        new File(Environment.getExternalStorageDirectory(), SHARED + "/cache").mkdirs();
        new File(Environment.getExternalStorageDirectory(), SHARED + "/hdd").mkdirs();
        int probe = nativeProbeGame(filesDir());
        String path = nativeProbePath();
        switch (probe) {
            case EXTRACTED:
            case ISO:
                setStatus(OK_GREEN, "✓", "Maça hazır",
                        probe == ISO ? "XISO disk kalıbı doğrulandı (" + shortPath(path) + ")." : "Oyun dosyaları doğrulandı (/NL2005/game).");
                enablePlay(true);
                break;
            case WRONG_RELEASE:
                setStatus(BAD, "✕", "Farklı oyun sürümü",
                        shortPath(path) + " içindeki default.xbe NBA Live 2005 (USA) ile uyuşmuyor.");
                setupFindGame();
                enablePlay(false);
                break;
            default:
                setStatus(WARN, "!", "Oyun dosyası bulunamadı",
                        "NBA Live 2005 (USA) .iso dosyasını şu dizine yerleştir:");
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
        setupCard.addView(sectionTitle("KURULUM"));
        setupCard.addView(filled("Depolama izni ver", this::openAccessSettings));
    }

    private void setupFindGame() {
        setupCard.setVisibility(View.VISIBLE);
        setupCard.addView(sectionTitle("KURULUM"));
        TextView p = label("/storage/emulated/0/" + SHARED, 13, SILVER);
        p.setTypeface(Typeface.MONOSPACE);
        p.setBackground(roundStroke(PILL_BG, PILL_BORDER, dp(PILL_RAD)));
        p.setPadding(dp(12), dp(10), dp(12), dp(10));
        LinearLayout.LayoutParams pl = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT);
        pl.bottomMargin = dp(12);
        setupCard.addView(p, pl);

        progressRow = new LinearLayout(this);
        progressRow.setOrientation(LinearLayout.VERTICAL);
        progressRow.setVisibility(View.GONE);
        progressText = label("", 12, SUB);
        progressBar = new ProgressBar(this, null, android.R.attr.progressBarStyleHorizontal);
        progressBar.setMax(1000);
        progressBar.setProgressTintList(ColorStateList.valueOf(CRIMSON));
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
        row.addView(filled("ISO seç", this::pickIso), a);
        row.addView(outlined("Yeniden tara", this::refresh), b);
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
        card.addView(sectionTitle("GRAFİK VE PERFORMANS"));

        LinearLayout resHead = new LinearLayout(this);
        resHead.setOrientation(LinearLayout.HORIZONTAL);
        resHead.setGravity(Gravity.CENTER_VERTICAL);
        resHead.setPadding(0, dp(4), 0, dp(4));
        resHead.addView(label("Çözünürlük Ölçeği", 13, SUB),
                new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
        resValue = label(formatRes(pctForHeight(720)), 14, CRIMSON);
        resValue.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        resHead.addView(resValue);
        card.addView(resHead);

        resSeek = new SeekBar(this);
        resSeek.setMax(125 - 50);
        resSeek.setProgressTintList(ColorStateList.valueOf(CRIMSON));
        resSeek.setProgressBackgroundTintList(ColorStateList.valueOf(0xFF23325E));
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

        // Real-height quick presets computed from actual display height (e.g. 50%=540p, 67%=720p, 75%=810p on 1080p)
        int pct540 = pctForHeight(540);
        int pct720 = pctForHeight(720);
        int pct810 = pctForHeight(810);
        LinearLayout presets = new LinearLayout(this);
        presets.setOrientation(LinearLayout.HORIZONTAL);
        presets.setPadding(0, dp(8), 0, dp(2));
        LinearLayout.LayoutParams p1 = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        p1.setMarginEnd(dp(6));
        LinearLayout.LayoutParams p2 = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        p2.setMarginEnd(dp(6));
        LinearLayout.LayoutParams p3 = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
        presets.addView(outlined("540p (" + pct540 + "%)", () -> {
            cur[RENDER] = pct540;
            resSeek.setProgress(pct540 - 50);
            resValue.setText(formatRes(pct540));
            save();
        }), p1);
        presets.addView(outlined("720p (" + pct720 + "%)", () -> {
            cur[RENDER] = pct720;
            resSeek.setProgress(pct720 - 50);
            resValue.setText(formatRes(pct720));
            save();
        }), p2);
        presets.addView(outlined("810p (" + pct810 + "%)", () -> {
            cur[RENDER] = pct810;
            resSeek.setProgress(pct810 - 50);
            resValue.setText(formatRes(pct810));
            save();
        }), p3);
        card.addView(presets);

        card.addView(optionLabel("Kare Hızı"));
        frameRate = new Segmented(kFrameRate, i -> setOption(FRAME_RATE, i));
        card.addView(frameRate.view);

        card.addView(optionLabel("En-Boy Oranı"));
        aspect = new Segmented(kAspect, i -> setOption(ASPECT, i));
        card.addView(aspect.view);

        card.addView(optionLabel("Kenar Yumuşatma"));
        antiAlias = new Segmented(kAntiAlias, i -> setOption(ANTI_ALIAS, i));
        card.addView(antiAlias.view);

        LinearLayout vs = new LinearLayout(this);
        vs.setOrientation(LinearLayout.HORIZONTAL);
        vs.setGravity(Gravity.CENTER_VERTICAL);
        vs.setPadding(0, dp(14), 0, 0);
        TextView vsLabel = label("Dikey Senkronizasyon (VSync)", 13.5f, TEXT);
        vs.addView(vsLabel, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));
        vsync = new Switch(this);
        vsync.setThumbTintList(ColorStateList.valueOf(SILVER));
        vsync.setTrackTintList(ColorStateList.valueOf(CRIMSON_DARK));
        vsync.setTrackTintMode(PorterDuff.Mode.SRC_IN);
        vsync.setOnCheckedChangeListener((b, on) -> {
            if (loading) return;
            cur[VSYNC] = on ? 1 : 0;
            save();
        });
        vs.addView(vsync);
        card.addView(vs);
    }

    private TextView optionLabel(String s) {
        TextView t = label(s, 13, SUB);
        t.setPadding(0, dp(14), 0, dp(7));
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
        storageAsked = true;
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
            Toast.makeText(this, "Dosya seçici bulunamadı.", Toast.LENGTH_LONG).show();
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
        progressText.setText("Kopyalanıyor: " + name);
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
                if (!success) Toast.makeText(this, "Kopyalama başarısız.", Toast.LENGTH_LONG).show();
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
        c.setBackground(roundStroke(CARD_BG, CARD_BORDER, dp(RAD)));
        c.setPadding(dp(16), dp(14), dp(16), dp(16));
        return c;
    }

    private TextView sectionTitle(String s) {
        TextView t = label(s, 11, WEB_BLUE);
        t.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        t.setLetterSpacing(0.15f);
        t.setPadding(0, 0, 0, dp(10));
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
        TextView b = label(s, 13.5f, TEXT);
        b.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        b.setGravity(Gravity.CENTER);
        b.setPadding(dp(14), dp(11), dp(14), dp(11));
        b.setBackground(ripple(round(CRIMSON, dp(PILL_RAD)), 0x44FFFFFF));
        b.setOnClickListener(x -> r.run());
        return b;
    }

    private TextView outlined(String s, Runnable r) {
        TextView b = label(s, 12.5f, SILVER);
        b.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        b.setGravity(Gravity.CENTER);
        b.setPadding(dp(10), dp(10), dp(10), dp(10));
        b.setBackground(ripple(roundStroke(PILL_BG, PILL_BORDER, dp(PILL_RAD)), 0x33FFFFFF));
        b.setOnClickListener(x -> r.run());
        return b;
    }

    private Drawable heroButtonBg() {
        GradientDrawable g = new GradientDrawable(GradientDrawable.Orientation.LEFT_RIGHT,
                new int[] {CRIMSON, 0xFFD44E06, 0xFF9C3800});
        g.setCornerRadius(dp(12));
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
            view.setBackground(roundStroke(PILL_BG, PILL_BORDER, dp(PILL_RAD)));
            view.setPadding(dp(3), dp(3), dp(3), dp(3));
            items = new TextView[labels.length];
            for (int i = 0; i < labels.length; i++) {
                final int idx = i;
                TextView t = label(labels[i], 12.5f, SUB);
                t.setGravity(Gravity.CENTER);
                t.setPadding(dp(6), dp(9), dp(6), dp(9));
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
                items[i].setBackground(on ? round(CRIMSON, dp(8)) : null);
            }
        }
    }
}
