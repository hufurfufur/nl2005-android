package com.personal.nl2005;

import android.app.Dialog;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.GradientDrawable;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.view.WindowManager;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;

import java.util.Locale;

class SettingsDialog extends Dialog {

    static final int RESOLUTION = 0, ANTI_ALIAS = 1, ANISO = 2, VSYNC = 3, FRAME_SKIP = 4, ASPECT = 5, FPS = 6,
            HDR = 7, HDR_AVAILABLE = 8, OPACITY = 9, OUT_W = 10, OUT_H = 11, CAMERA = 12, CAMERA_MODE = 13,
            FRAME_RATE = 14, SCHEME = 15, EXTRA_CONTROLS = 16, SWIPE_MS = 17, SHARPNESS = 18, COURT_REFLECTION = 19,
            COUNT = 20;

    private static final int BG = Theme.BG, TITLE = Theme.TITLE, TEXT = Theme.TEXT,
            DIM = Theme.DIM, FRAME = Theme.FRAME, BUTTON = Theme.BUTTON, BUTTON_ON = Theme.BUTTON_ON;

    private static final String[] kAntiAlias = {"KAPALI", "SMAA", "MSAA 2X", "MSAA 4X"};
    private static final String[] kAniso = {"VARSAYILAN", "2X", "4X", "8X", "16X"};
    private static final int[] kAnisoValues = {0, 2, 4, 8, 16};
    private static final String[] kAspect = {"4:3 ORİJİNAL", "16:9 GENİŞ", "ESNET", "DOLDUR"};
    private static final String[] kFrameRate = {"30 FPS", "60 FPS (VARSAYILAN)"};

    private final Nl2005Activity activity;
    private final int[] v = new int[COUNT];
    private final Theme.Slider[] bars = new Theme.Slider[COUNT];
    private boolean loading;

    private final TextView[] tabs = new TextView[4];
    private final LinearLayout[] pages = new LinearLayout[4];
    private ScrollView scroll;

    private TextView antiAliasText, anisoText, aspectText, frameRateText;
    private TextView vsync, frameSkip, fps, hdr, courtReflection;

    SettingsDialog(Nl2005Activity activity) {
        super(activity);
        this.activity = activity;
        requestWindowFeature(Window.FEATURE_NO_TITLE);
        setCanceledOnTouchOutside(true);

        LinearLayout frame = new LinearLayout(activity) {
            @Override
            protected void onMeasure(int widthSpec, int heightSpec) {
                int most = (int) (getResources().getDisplayMetrics().heightPixels * 0.9f);
                if (MeasureSpec.getMode(heightSpec) == MeasureSpec.UNSPECIFIED || MeasureSpec.getSize(heightSpec) > most)
                    heightSpec = MeasureSpec.makeMeasureSpec(most, MeasureSpec.AT_MOST);
                super.onMeasure(widthSpec, heightSpec);
            }
        };
        frame.setOrientation(LinearLayout.VERTICAL);
        frame.setBackground(box(BG, true));
        frame.setPadding(1, 1, 1, 1);

        TextView title = text("NBA LIVE 2005 — AYARLAR", 13.5f, TEXT);
        title.setBackgroundColor(TITLE);
        title.setPadding(dp(10), dp(6), dp(10), dp(6));
        frame.addView(title);

        LinearLayout root = new LinearLayout(activity);
        root.setOrientation(LinearLayout.VERTICAL);
        root.setPadding(dp(10), dp(6), dp(10), dp(8));
        frame.addView(root);

        LinearLayout bar = new LinearLayout(activity);
        bar.setOrientation(LinearLayout.HORIZONTAL);
        bar.setPadding(0, dp(2), 0, dp(4));
        String[] names = {"GRAFİK", "PERFORMANS", "EKRAN", "KONTROL"};
        for (int i = 0; i < names.length; i++) {
            final int at = i;
            tabs[i] = chip(names[i], 12);
            tabs[i].setOnClickListener(x -> select(at));
            LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f);
            lp.setMargins(i == 0 ? 0 : dp(3), 0, 0, 0);
            bar.addView(tabs[i], lp);
        }
        root.addView(bar);
        root.addView(line());

        for (int i = 0; i < pages.length; i++) {
            pages[i] = new LinearLayout(activity);
            pages[i].setOrientation(LinearLayout.VERTICAL);
            pages[i].setVisibility(View.GONE);
        }
        graphics(pages[0]);
        performance(pages[1]);
        display(pages[2]);
        controls(pages[3]);

        LinearLayout holder = new LinearLayout(activity);
        holder.setOrientation(LinearLayout.VERTICAL);
        for (LinearLayout p : pages) holder.addView(p);
        scroll = new ScrollView(activity);
        scroll.addView(holder);
        root.addView(scroll, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        root.addView(line());
        root.addView(footer());

        setContentView(frame);
        select(0);
        reload();
    }

    @Override
    protected void onStart() {
        super.onStart();
        Window window = getWindow();
        if (window == null) return;
        window.setBackgroundDrawable(new ColorDrawable(0));
        window.addFlags(WindowManager.LayoutParams.FLAG_DIM_BEHIND);
        WindowManager.LayoutParams lp = window.getAttributes();
        lp.dimAmount = 0.65f;
        lp.gravity = Gravity.CENTER;
        int screenW = getContext().getResources().getDisplayMetrics().widthPixels;
        lp.width = Math.min((int) (screenW * 0.64f), dp(680));
        lp.height = WindowManager.LayoutParams.WRAP_CONTENT;
        window.setAttributes(lp);
    }

    private void graphics(LinearLayout box) {
        slider(box, "ÇÖZÜNÜRLÜK ÖLÇEĞİ", RESOLUTION, 50, 125, 1);
        slider(box, "FSR / RCAS KESKİNLİK", SHARPNESS, 0, 100, 5);
        antiAliasText = stepper(box, "KENAR YUMUŞATMA", kAntiAlias, ANTI_ALIAS);
        anisoText = stepper(box, "ANİZOTROPİK FİLTRE", kAniso, ANISO);
        courtReflection = toggle(box, "PARKE YANSIMASI", COURT_REFLECTION);
    }

    private void performance(LinearLayout box) {
        frameRateText = stepper(box, "KARE HIZI", kFrameRate, FRAME_RATE);
        vsync = toggle(box, "VSYNC", VSYNC);
        frameSkip = toggle(box, "FRAME SKIP", FRAME_SKIP);
    }

    private void display(LinearLayout box) {
        aspectText = stepper(box, "EN-BOY ORANI", kAspect, ASPECT);
        fps = toggle(box, "FPS SAYACI", FPS);
        hdr = toggle(box, "HDR", HDR);
    }

    private void controls(LinearLayout box) {
        slider(box, "BUTON SAYDAMLIĞI", OPACITY, 20, 100, 1);

        TextView hint = text("Sol Analog: Hareket • A: Pas/Değiş • X: Şut/Top Çal • Y: Blok/Zıplama • B: Post/Alley-Oop • RT: Turbo/Depar • LT: Freestyle • MOLA: Back", 11.5f, DIM);
        hint.setPadding(0, dp(6), 0, dp(6));
        box.addView(hint);

        TextView edit = chip("KONTROL BOYUTUNU DÜZENLE", 12.5f);
        edit.setPadding(0, dp(8), 0, dp(8));
        edit.setOnClickListener(x -> {
            activity.beginLayoutEdit();
            dismiss();
        });
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.WRAP_CONTENT);
        lp.topMargin = dp(8);
        box.addView(edit, lp);
    }

    private void slider(LinearLayout box, String label, int key, int min, int max, int step) {
        LinearLayout row = new LinearLayout(getContext());
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(0, dp(3), 0, dp(3));
        row.addView(text(label, 12f, TEXT), new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Theme.Slider bar = new Theme.Slider(getContext(), (max - min) / step);
        bar.listener = new Theme.Slider.Listener() {
            @Override
            public void changed(int progress) {
                if (loading) return;
                Nl2005Activity.nativeSettingsSet(key, min + progress * step, false);
                activity.settingsChanged();
                show(key, min, step);
            }

            @Override
            public void released(int progress) {
                Nl2005Activity.nativeSettingsSet(key, min + progress * step, true);
                activity.settingsChanged();
            }
        };
        row.addView(bar, new LinearLayout.LayoutParams(0, dp(26), 1.05f));
        box.addView(row);
        bars[key] = bar;
    }

    private void show(int key, int min, int step) {
        int value = min + bars[key].progress * step;
        if (key == RESOLUTION) {
            int realH = Math.round(v[OUT_H] * value / 100f);
            bars[key].setText(String.format(Locale.US, "%dp (%d%%)", realH, value));
        } else if (key == SHARPNESS)
            bars[key].setText(String.format(Locale.US, "%d%%", value));
        else bars[key].setText(String.format(Locale.US, "%d%%", value));
    }

    private TextView stepper(LinearLayout box, String label, String[] names, int key) {
        LinearLayout row = new LinearLayout(getContext());
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(0, dp(3), 0, dp(3));
        row.addView(text(label, 12.5f, TEXT), new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        LinearLayout control = new LinearLayout(getContext());
        control.setOrientation(LinearLayout.HORIZONTAL);
        TextView value = text(names[0], 12.5f, TEXT);
        value.setGravity(Gravity.CENTER);
        value.setBackgroundColor(FRAME);

        TextView down = chip("<", 13);
        TextView up = chip(">", 13);
        down.setOnClickListener(x -> step(key, -1, names.length, value, names));
        up.setOnClickListener(x -> step(key, 1, names.length, value, names));
        LinearLayout.LayoutParams gap = new LinearLayout.LayoutParams(dp(26), ViewGroup.LayoutParams.MATCH_PARENT);
        gap.setMargins(dp(2), 0, 0, 0);
        control.addView(value, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.MATCH_PARENT, 1f));
        control.addView(down, gap);
        control.addView(up, new LinearLayout.LayoutParams(gap));
        row.addView(control, new LinearLayout.LayoutParams(0, dp(26), 1.05f));
        box.addView(row);
        return value;
    }

    private void step(int key, int delta, int count, TextView value, String[] names) {
        int i = (index(key, count) + delta) % count;
        if (i < 0) i += count;
        int written = key == ANISO ? kAnisoValues[i] : i;
        v[key] = written;
        Nl2005Activity.nativeSettingsSet(key, written, true);
        activity.settingsChanged();
        value.setText(names[i]);
    }

    private int index(int key, int count) {
        if (key == ANISO) {
            for (int i = 0; i < kAnisoValues.length; i++)
                if (kAnisoValues[i] == v[ANISO]) return i;
            return 0;
        }
        return Math.max(0, Math.min(v[key], count - 1));
    }

    private TextView toggle(LinearLayout box, String label, int key) {
        LinearLayout row = new LinearLayout(getContext());
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(0, dp(3), 0, dp(3));
        row.addView(text(label, 12.5f, TEXT), new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        TextView sw = chip("KAPALI", 12);
        sw.setOnClickListener(x -> {
            v[key] = v[key] == 0 ? 1 : 0;
            Nl2005Activity.nativeSettingsSet(key, v[key], true);
            activity.settingsChanged();
            setSwitch(sw, v[key] != 0);
        });
        row.addView(sw, new LinearLayout.LayoutParams(dp(84), dp(26)));
        box.addView(row);
        return sw;
    }

    private void setSwitch(TextView sw, boolean on) {
        sw.setText(on ? "AÇIK" : "KAPALI");
        sw.setBackground(box(on ? BUTTON_ON : BUTTON, false));
    }

    private View footer() {
        LinearLayout row = new LinearLayout(getContext());
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setPadding(0, dp(4), 0, 0);

        TextView def = chip("VARSAYILAN", 12.5f);
        def.setOnClickListener(x -> {
            Nl2005Activity.nativeSettingsDefaults();
            activity.settingsChanged();
            reload();
        });
        TextView close = chip("KAPAT", 12.5f);
        close.setBackground(box(BUTTON_ON, false));
        close.setOnClickListener(x -> dismiss());

        row.addView(def, new LinearLayout.LayoutParams(dp(110), dp(28)));
        row.addView(new View(getContext()), new LinearLayout.LayoutParams(0, 1, 1f));
        row.addView(close, new LinearLayout.LayoutParams(dp(96), dp(28)));
        return row;
    }

    private void select(int at) {
        for (int i = 0; i < tabs.length; i++) {
            boolean on = i == at;
            tabs[i].setBackground(box(on ? BUTTON_ON : BUTTON, false));
            pages[i].setVisibility(on ? View.VISIBLE : View.GONE);
        }
        if (scroll != null) scroll.scrollTo(0, 0);
    }

    private void reload() {
        int[] got = Nl2005Activity.nativeSettings();
        if (got == null) return;
        System.arraycopy(got, 0, v, 0, Math.min(got.length, COUNT));
        loading = true;
        setBar(RESOLUTION, 50, 125, 1);
        setBar(SHARPNESS, 0, 100, 5);
        setBar(OPACITY, 20, 100, 1);
        antiAliasText.setText(kAntiAlias[index(ANTI_ALIAS, kAntiAlias.length)]);
        anisoText.setText(kAniso[index(ANISO, kAniso.length)]);
        frameRateText.setText(kFrameRate[index(FRAME_RATE, kFrameRate.length)]);
        aspectText.setText(kAspect[index(ASPECT, kAspect.length)]);
        setSwitch(vsync, v[VSYNC] != 0);
        setSwitch(courtReflection, v[COURT_REFLECTION] != 0);
        setSwitch(frameSkip, v[FRAME_SKIP] != 0);
        setSwitch(fps, v[FPS] != 0);
        setSwitch(hdr, v[HDR] != 0);
        hdr.setEnabled(v[HDR_AVAILABLE] != 0);
        hdr.setAlpha(v[HDR_AVAILABLE] != 0 ? 1f : 0.35f);
        loading = false;
    }

    private void setBar(int key, int min, int max, int step) {
        if (bars[key] == null) return;
        int clamped = Math.max(min, Math.min(v[key], max));
        bars[key].setProgress((clamped - min) / step);
        show(key, min, step);
    }

    private TextView text(String s, float sp, int color) { return Theme.text(getContext(), s, sp, color); }
    private TextView chip(String s, float sp) { return Theme.chip(getContext(), s, sp); }
    private GradientDrawable box(int color, boolean border) { return Theme.box(color, border); }
    private View line() { return Theme.line(getContext()); }
    private int dp(float value) { return Theme.dp(getContext(), value); }
}
