package com.personal.nl2005;

import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;

class LayoutEditor {

    private static final int kMin = 50, kMax = 150, kStep = 5;

    private final Nl2005Activity activity;
    private final TouchControls controls;
    private View bar;
    private TextView hint;
    private Theme.Slider size;

    LayoutEditor(Nl2005Activity activity, TouchControls controls) {
        this.activity = activity;
        this.controls = controls;
    }

    void show() {
        if (bar != null) return;
        LinearLayout row = new LinearLayout(activity);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(dp(10), dp(6), dp(10), dp(6));
        row.setClickable(true);
        row.setBackground(Theme.box(Theme.BG, true));

        hint = Theme.text(activity, "KONTROLE DOKUN", 12.5f, Theme.DIM);
        LinearLayout.LayoutParams hlp = new LinearLayout.LayoutParams(dp(170), ViewGroup.LayoutParams.WRAP_CONTENT);
        row.addView(hint, hlp);

        size = new Theme.Slider(activity, (kMax - kMin) / kStep);
        size.listener = new Theme.Slider.Listener() {
            @Override
            public void changed(int progress) {
                controls.setSelectedScale(kMin + progress * kStep, false);
                size.setText((kMin + progress * kStep) + "%");
            }

            @Override
            public void released(int progress) {
                controls.setSelectedScale(kMin + progress * kStep, true);
            }
        };
        size.setVisibility(View.INVISIBLE);
        LinearLayout.LayoutParams slp = new LinearLayout.LayoutParams(dp(180), dp(26));
        slp.setMargins(dp(8), 0, 0, 0);
        row.addView(size, slp);

        TextView reset = Theme.chip(activity, "SIFIRLA", 12.5f);
        reset.setOnClickListener(x -> controls.resetLayout());
        TextView done = Theme.chip(activity, "BİTTİ", 12.5f);
        done.setBackground(Theme.box(Theme.BUTTON_ON, false));
        done.setOnClickListener(x -> {
            controls.endEdit();
            hide();
        });
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(dp(84), dp(28));
        lp.setMargins(dp(8), 0, 0, 0);
        row.addView(reset, lp);
        LinearLayout.LayoutParams lp2 = new LinearLayout.LayoutParams(dp(84), dp(28));
        lp2.setMargins(dp(4), 0, 0, 0);
        row.addView(done, lp2);

        FrameLayout.LayoutParams at = new FrameLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT,
                ViewGroup.LayoutParams.WRAP_CONTENT, Gravity.BOTTOM | Gravity.CENTER_HORIZONTAL);
        at.bottomMargin = dp(24);
        ((ViewGroup) activity.getWindow().getDecorView()).addView(row, at);
        bar = row;
    }

    void select(int unit, int percent) {
        if (bar == null || unit < 0 || unit >= TouchControls.NAMES.length) return;
        hint.setText(TouchControls.NAMES[unit] + " BOYUT");
        hint.setTextColor(Theme.TEXT);
        int p = Math.max(kMin, Math.min(percent, kMax));
        size.setProgress((p - kMin) / kStep);
        size.setText(p + "%");
        size.setVisibility(View.VISIBLE);
    }

    void hide() {
        if (bar == null) return;
        ((ViewGroup) bar.getParent()).removeView(bar);
        bar = null;
    }

    private int dp(float value) {
        return (int) (value * activity.getResources().getDisplayMetrics().density + 0.5f);
    }
}
