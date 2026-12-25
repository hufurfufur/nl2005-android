package com.personal.nl2005;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.drawable.GradientDrawable;
import android.util.TypedValue;
import android.view.Gravity;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;

// NBA Live 2005 Arena-Dark & Hardwood-Orange theme shared by SettingsDialog and LayoutEditor.
final class Theme {

    static final int BG = 0xF20B101D;         // Deep arena dark panel
    static final int BORDER = 0xFF2D3A58;     // Slate-steel border
    static final int TITLE = 0xFFC44900;      // Basketball orange header bar
    static final int TEXT = 0xFFF5F7FB;       // Crisp light text
    static final int DIM = 0xFF93A0BD;        // Muted slate-silver text
    static final int FRAME = 0xFF131C30;      // Slider / input track
    static final int BUTTON = 0xFF1B2742;     // Neutral slate button
    static final int BUTTON_ON = 0xFFEA5B0C;  // Hardwood orange active tab/button
    static final int GRAB = 0xFFEA5B0C;       // Orange slider thumb
    static final int GRAB_ON = 0xFFFF7A2F;    // Active slider thumb

    private Theme() {}

    static int dp(Context c, float value) {
        return (int) (value * c.getResources().getDisplayMetrics().density + 0.5f);
    }

    static TextView text(Context c, String s, float sp, int color) {
        TextView t = new TextView(c);
        t.setText(s);
        t.setTextSize(TypedValue.COMPLEX_UNIT_SP, sp);
        t.setTextColor(color);
        return t;
    }

    static TextView chip(Context c, String s, float sp) {
        TextView t = text(c, s, sp, TEXT);
        t.setGravity(Gravity.CENTER);
        t.setBackground(box(BUTTON, false));
        t.setClickable(true);
        t.setFocusable(true);
        t.setPadding(dp(c, 6), dp(c, 4), dp(c, 6), dp(c, 4));
        return t;
    }

    static GradientDrawable box(int color, boolean border) {
        GradientDrawable d = new GradientDrawable();
        d.setColor(color);
        if (border) d.setStroke(1, BORDER);
        return d;
    }

    static View line(Context c) {
        View rule = new View(c);
        rule.setBackgroundColor(BORDER);
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 1);
        lp.setMargins(0, dp(c, 3), 0, dp(c, 3));
        rule.setLayoutParams(lp);
        return rule;
    }

    static class Slider extends View {
        interface Listener {
            void changed(int progress);
            void released(int progress);
        }

        final int max;
        int progress;
        Listener listener;
        private String text = "";
        private boolean held;
        private final Paint paint = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final float grabW;

        Slider(Context c, int max) {
            super(c);
            this.max = Math.max(max, 1);
            float density = c.getResources().getDisplayMetrics().density;
            grabW = 10 * density;
            paint.setTextSize(13 * c.getResources().getDisplayMetrics().scaledDensity);
            paint.setTextAlign(Paint.Align.CENTER);
        }

        void setProgress(int p) {
            progress = Math.max(0, Math.min(p, max));
            invalidate();
        }

        void setText(String s) {
            text = s;
            invalidate();
        }

        @Override
        protected void onDraw(Canvas canvas) {
            float w = getWidth(), h = getHeight(), pad = 2;
            paint.setColor(FRAME);
            canvas.drawRect(0, 0, w, h, paint);
            float x = pad + (w - 2 * pad - grabW) * progress / max;
            paint.setColor(held ? GRAB_ON : GRAB);
            canvas.drawRect(x, pad, x + grabW, h - pad, paint);
            paint.setColor(TEXT);
            canvas.drawText(text, w / 2, h / 2 - (paint.descent() + paint.ascent()) / 2, paint);
        }

        @Override
        public boolean onTouchEvent(MotionEvent e) {
            switch (e.getActionMasked()) {
                case MotionEvent.ACTION_DOWN:
                    held = true;
                    getParent().requestDisallowInterceptTouchEvent(true);
                case MotionEvent.ACTION_MOVE: {
                    float span = Math.max(getWidth() - grabW, 1);
                    int p = Math.round((e.getX() - grabW / 2) / span * max);
                    p = Math.max(0, Math.min(p, max));
                    if (p != progress) {
                        progress = p;
                        if (listener != null) listener.changed(p);
                    }
                    invalidate();
                    return true;
                }
                case MotionEvent.ACTION_UP:
                case MotionEvent.ACTION_CANCEL:
                    held = false;
                    invalidate();
                    if (listener != null) listener.released(progress);
                    return true;
                default:
                    return true;
            }
        }
    }
}
