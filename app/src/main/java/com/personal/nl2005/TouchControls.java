package com.personal.nl2005;

import android.annotation.SuppressLint;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Typeface;
import android.view.MotionEvent;
import android.view.View;

// NBA Live 2005 Basketball touch overlay:
//   * Left  : Smooth 360-degree analog stick + FREESTYLE (LT) trigger above
//   * Right : TURBO / DEPAR (RT) trigger + crisp A/B/X/Y basketball action diamond
//             A (PAS / DEĞİŞ), X (ŞUT / TOP ÇAL), Y (BLOK / ZIPLAMA), B (POST / ALLEY-OOP)
//   * Top   : Settings (⚙) on top-left (FPS counter beside it), START and MOLA (BACK) centered
@SuppressLint("ViewConstructor")
class TouchControls extends View {

    private static native void nativeTouchPad(int buttons, int analog, float lx, float ly, float rx, float ry);
    private static native void nativeTouchSwipe(float dx, float dy);
    private static native float[] nativeControls();
    private static native void nativeControlSet(int unit, float x, float y, float scale, boolean commit);
    private static native void nativeControlsReset();

    static final int STICK = 0, A = 1, B = 2, X = 3, Y = 4, DPAD = 5, START = 6, BACK = 7, LT = 8, RT = 9, L3 = 10,
            R3 = 11, GEAR = 12, WHITE = 13, BLACK = 14, RSTICK = 15, UNITS = 16;
    static final String[] NAMES = {
            "SOL ANALOG", "PAS / DEĞİŞ (A)", "POST / ALLEY-OOP (B)", "ŞUT / TOP ÇAL (X)", "BLOK / ZIPLAMA (Y)",
            "D-PAD", "START", "MOLA (BACK)", "FREESTYLE (LT)", "TURBO / DEPAR (RT)", "L3", "R3", "AYARLAR",
            "WHITE", "BLACK", "FREESTYLE ÇUBUK"
    };

    // Xbox input::Pad bitmasks
    private static final int UP = 1, DOWN = 1 << 1, LEFT = 1 << 2, RIGHT = 1 << 3,
            BIT_START = 1 << 4, BIT_BACK = 1 << 5;
    private static final int AN_A = 0, AN_B = 1, AN_X = 2, AN_Y = 3, AN_LT = 6, AN_RT = 7;

    // Pointer roles
    private static final int NONE = -1;
    private static final int ROLE_STICK = 1;
    private static final int ROLE_CAM_DRAG = 2;
    private static final int ROLE_RT = 3;
    private static final int ROLE_LT = 4;
    private static final int ROLE_A = 5;
    private static final int ROLE_B = 6;
    private static final int ROLE_X = 7;
    private static final int ROLE_Y = 8;
    private static final int ROLE_START = 9;
    private static final int ROLE_BACK = 10;
    private static final int ROLE_GEAR = 11;

    // NBA Live 2005 Arena-Dark & Hardwood-Orange HUD palette
    private static final int COL_NAVY = 0xFF0E1526;
    private static final int COL_RIM = 0xFF4F648E;
    private static final int COL_CRIMSON = 0xFFEA5B0C;
    private static final int COL_CYAN = 0xFF38BDF8;
    private static final int COL_GREEN = 0xFF2CE07A;
    private static final int COL_BLUE = 0xFF429CFF;
    private static final int COL_AMBER = 0xFFFFCA3A;
    private static final int COL_WHITE = 0xFFF5F8FF;

    private final Nl2005Activity activity;
    private final float[] ux = new float[UNITS], uy = new float[UNITS], scale = new float[UNITS];

    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint textPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint subPaint = new Paint(Paint.ANTI_ALIAS_FLAG);

    // Geometry rects (zero alloc in touch/draw)
    private final RectF rGear = new RectF();
    private final RectF rStart = new RectF();
    private final RectF rBack = new RectF();
    private final RectF rStick = new RectF();
    private final RectF rLT = new RectF();
    private final RectF rRT = new RectF();
    private final RectF rA = new RectF();
    private final RectF rB = new RectF();
    private final RectF rX = new RectF();
    private final RectF rY = new RectF();

    private int opacity = 85;
    private boolean pad = false;

    // Multi-touch pointer table
    private static final int MAX = 10;
    private final int[] ids = new int[MAX];
    private final int[] roles = new int[MAX];
    private final float[] fx = new float[MAX];
    private final float[] fy = new float[MAX];
    private final float[] startX = new float[MAX];
    private final float[] startY = new float[MAX];
    private final float[] lastX = new float[MAX];
    private final float[] lastY = new float[MAX];
    private int fingers = 0;

    // Active output state
    private int buttons = 0, analog = 0;
    private float lx = 0f, ly = 0f;
    private float stickKnobX = 0f, stickKnobY = 0f;

    // Layout editor state
    private boolean editing = false;
    private int selected = -1;
    private LayoutEditor editor;

    TouchControls(Nl2005Activity activity) {
        super(activity);
        this.activity = activity;
        fillPaint.setStyle(Paint.Style.FILL);
        strokePaint.setStyle(Paint.Style.STROKE);
        textPaint.setTextAlign(Paint.Align.CENTER);
        textPaint.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        subPaint.setTextAlign(Paint.Align.CENTER);
        subPaint.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        for (int i = 0; i < UNITS; i++) scale[i] = 1f;
        reloadLayout();
        reloadSettings();
    }

    void reloadLayout() {
        float[] v = nativeControls();
        if (v == null) return;
        for (int i = 0; i < UNITS && i * 3 + 2 < v.length; i++) {
            ux[i] = v[i * 3];
            uy[i] = v[i * 3 + 1];
            scale[i] = v[i * 3 + 2];
        }
        invalidate();
    }

    void reloadSettings() {
        int[] v = Nl2005Activity.nativeSettings();
        if (v == null) return;
        opacity = Math.max(20, Math.min(v[SettingsDialog.OPACITY], 100));
        invalidate();
    }

    void setPad(boolean connected) {
        if (pad == connected) return;
        pad = connected;
        if (pad) releaseAll();
        invalidate();
    }

    void releaseAll() {
        fingers = 0;
        buttons = 0;
        analog = 0;
        lx = ly = 0f;
        stickKnobX = stickKnobY = 0f;
        send();
        invalidate();
    }

    void beginEdit(LayoutEditor editor) {
        releaseAll();
        this.editor = editor;
        editing = true;
        selected = -1;
        invalidate();
    }

    void endEdit() {
        editing = false;
        selected = -1;
        editor = null;
        invalidate();
    }

    void setSelectedScale(int percent, boolean commit) {
        if (selected < 0) return;
        scale[selected] = percent / 100f;
        nativeControlSet(selected, ux[selected], uy[selected], scale[selected], commit);
        invalidate();
    }

    void resetLayout() {
        nativeControlsReset();
        reloadLayout();
        if (editor != null && selected >= 0) editor.select(selected, Math.round(scale[selected] * 100));
    }

    private void computeRects() {
        float w = getWidth();
        float h = getHeight();
        if (w <= 0 || h <= 0) return;
        float u = Math.min(w, h);  // ~720 px on Realme C55 landscape

        // Top bar: Settings (left), START + BACK (top center)
        float topY = u * 0.028f;
        float topH = u * 0.082f;
        rGear.set(w * 0.022f, topY, w * 0.022f + topH, topY + topH);

        float pillW = u * 0.175f;
        float gap = u * 0.024f;
        float midX = w * 0.50f;
        rStart.set(midX - gap * 0.5f - pillW, topY, midX - gap * 0.5f, topY + topH);
        rBack.set(midX + gap * 0.5f, topY, midX + gap * 0.5f + pillW, topY + topH);

        // Left: Smooth 360° analog stick
        float sScale = clamp(scale[STICK], 0.7f, 1.4f);
        float stickD = u * 0.34f * sScale;
        float stickCx = w * 0.145f;
        float stickCy = h - u * 0.255f;
        rStick.set(stickCx - stickD * 0.5f, stickCy - stickD * 0.5f,
                stickCx + stickD * 0.5f, stickCy + stickD * 0.5f);

        // Left shoulder trigger above stick: DEPAR / REFLEX (LT)
        float ltScale = clamp(scale[LT], 0.7f, 1.4f);
        float trigW = u * 0.255f * ltScale;
        float trigH = u * 0.118f * ltScale;
        float ltL = w * 0.036f;
        float ltB = rStick.top - u * 0.055f;
        rLT.set(ltL, ltB - trigH, ltL + trigW, ltB);

        // Right: A/B/X/Y action diamond
        float bScale = clamp(scale[A], 0.7f, 1.4f);
        float btnD = u * 0.142f * bScale;
        float spread = u * 0.132f * bScale;
        float diaCx = w - w * 0.150f;
        float diaCy = h - u * 0.255f;
        setCircle(rA, diaCx, diaCy + spread, btnD * 0.5f);
        setCircle(rY, diaCx, diaCy - spread, btnD * 0.5f);
        setCircle(rX, diaCx - spread, diaCy, btnD * 0.5f);
        setCircle(rB, diaCx + spread, diaCy, btnD * 0.5f);

        // Right shoulder trigger comfortably above diamond: AĞ / SWING (RT)
        float rtScale = clamp(scale[RT], 0.7f, 1.4f);
        float rtW = u * 0.275f * rtScale;
        float rtH = u * 0.132f * rtScale;
        float rtR = w - w * 0.032f;
        float rtB = rY.top - u * 0.048f;
        rRT.set(rtR - rtW, rtB - rtH, rtR, rtB);
    }

    private static void setCircle(RectF out, float cx, float cy, float r) {
        out.set(cx - r, cy - r, cx + r, cy + r);
    }

    @SuppressLint("ClickableViewAccessibility")
    @Override
    public boolean onTouchEvent(MotionEvent e) {
        computeRects();
        int action = e.getActionMasked();
        int idx = e.getActionIndex();
        int pid = e.getPointerId(idx);

        if (editing) {
            if (action == MotionEvent.ACTION_DOWN) {
                float x = e.getX(), y = e.getY();
                if (rStick.contains(x, y)) selected = STICK;
                else if (rRT.contains(x, y)) selected = RT;
                else if (rLT.contains(x, y)) selected = LT;
                else if (rA.contains(x, y) || rB.contains(x, y) || rX.contains(x, y) || rY.contains(x, y)) selected = A;
                if (editor != null && selected >= 0) {
                    editor.select(selected, Math.round(scale[selected] * 100));
                }
                invalidate();
            }
            return true;
        }

        switch (action) {
            case MotionEvent.ACTION_DOWN:
            case MotionEvent.ACTION_POINTER_DOWN: {
                float x = e.getX(idx), y = e.getY(idx);
                int role = hitTest(x, y);
                if (role == ROLE_GEAR) {
                    releaseAll();
                    activity.showSettings();
                    return true;
                }
                if (role != NONE && fingers < MAX) {
                    ids[fingers] = pid;
                    roles[fingers] = role;
                    fx[fingers] = x;
                    fy[fingers] = y;
                    startX[fingers] = x;
                    startY[fingers] = y;
                    lastX[fingers] = x;
                    lastY[fingers] = y;
                    fingers++;
                    recompute();
                    send();
                    invalidate();
                }
                return true;
            }
            case MotionEvent.ACTION_MOVE: {
                boolean changed = false;
                float u = Math.max(Math.min(getWidth(), getHeight()), 1f);
                for (int i = 0; i < e.getPointerCount(); i++) {
                    int id = e.getPointerId(i);
                    int slot = findPointer(id);
                    if (slot >= 0) {
                        float nx = e.getX(i), ny = e.getY(i);
                        if (roles[slot] == ROLE_CAM_DRAG) {
                            float dx = (nx - lastX[slot]) / (u * 0.20f);
                            float dy = -(ny - lastY[slot]) / (u * 0.20f);
                            if (Math.abs(dx) > 0.001f || Math.abs(dy) > 0.001f) {
                                nativeTouchSwipe(dx, dy);
                            }
                        }
                        lastX[slot] = nx;
                        lastY[slot] = ny;
                        fx[slot] = nx;
                        fy[slot] = ny;
                        changed = true;
                    }
                }
                if (changed) {
                    recompute();
                    send();
                    invalidate();
                }
                return true;
            }
            case MotionEvent.ACTION_UP:
            case MotionEvent.ACTION_POINTER_UP: {
                int slot = findPointer(pid);
                if (slot >= 0) {
                    removePointer(slot);
                    recompute();
                    send();
                    invalidate();
                }
                return true;
            }
            case MotionEvent.ACTION_CANCEL:
                releaseAll();
                return true;
            default:
                return true;
        }
    }

    private int hitTest(float x, float y) {
        if (hit(rGear, x, y, 12)) return ROLE_GEAR;
        if (pad) return NONE;
        if (hit(rStart, x, y, 10)) return ROLE_START;
        if (hit(rBack, x, y, 10)) return ROLE_BACK;
        if (hit(rRT, x, y, 18)) return ROLE_RT;
        if (hit(rLT, x, y, 18)) return ROLE_LT;
        if (hitCircle(rA, x, y, 12)) return ROLE_A;
        if (hitCircle(rB, x, y, 12)) return ROLE_B;
        if (hitCircle(rX, x, y, 12)) return ROLE_X;
        if (hitCircle(rY, x, y, 12)) return ROLE_Y;
        if (hitCircle(rStick, x, y, 36)) return ROLE_STICK;
        // Left open bottom half also acts as floating analog stick if no stick finger active
        if (x < getWidth() * 0.42f && y > getHeight() * 0.40f && !isRoleHeld(ROLE_STICK)) return ROLE_STICK;
        // Right open area smoothly rotates camera
        if (x >= getWidth() * 0.42f) return ROLE_CAM_DRAG;
        return NONE;
    }

    private static boolean hit(RectF r, float x, float y, float padPx) {
        return x >= r.left - padPx && x <= r.right + padPx && y >= r.top - padPx && y <= r.bottom + padPx;
    }

    private static boolean hitCircle(RectF r, float x, float y, float padPx) {
        float rad = r.width() * 0.5f + padPx;
        float dx = x - r.centerX(), dy = y - r.centerY();
        return dx * dx + dy * dy <= rad * rad;
    }

    private int findPointer(int pid) {
        for (int i = 0; i < fingers; i++) if (ids[i] == pid) return i;
        return -1;
    }

    private void removePointer(int slot) {
        int last = fingers - 1;
        if (slot < last) {
            ids[slot] = ids[last];
            roles[slot] = roles[last];
            fx[slot] = fx[last];
            fy[slot] = fy[last];
            startX[slot] = startX[last];
            startY[slot] = startY[last];
            lastX[slot] = lastX[last];
            lastY[slot] = lastY[last];
        }
        fingers--;
    }

    private boolean isRoleHeld(int role) {
        for (int i = 0; i < fingers; i++) if (roles[i] == role) return true;
        return false;
    }

    private void recompute() {
        int btn = 0;
        int an = 0;
        float outLx = 0f, outLy = 0f;
        float knobX = 0f, knobY = 0f;

        for (int i = 0; i < fingers; i++) {
            switch (roles[i]) {
                case ROLE_START:
                    btn |= BIT_START;
                    break;
                case ROLE_BACK:
                    btn |= BIT_BACK;
                    break;
                case ROLE_RT:
                    an |= (1 << AN_RT);
                    break;
                case ROLE_LT:
                    an |= (1 << AN_LT);
                    break;
                case ROLE_A:
                    an |= (1 << AN_A);
                    break;
                case ROLE_B:
                    an |= (1 << AN_B);
                    break;
                case ROLE_X:
                    an |= (1 << AN_X);
                    break;
                case ROLE_Y:
                    an |= (1 << AN_Y);
                    break;
                case ROLE_STICK: {
                    float cx = rStick.centerX();
                    float cy = rStick.centerY();
                    float rad = Math.max(rStick.width() * 0.44f, 1f);
                    float dx = (fx[i] - cx) / rad;
                    float dy = (fy[i] - cy) / rad;
                    float mag = (float) Math.hypot(dx, dy);
                    if (mag > 1f) {
                        dx /= mag;
                        dy /= mag;
                        mag = 1f;
                    }
                    knobX = dx;
                    knobY = dy;
                    if (mag > 0.08f) {
                        float scaled = (mag - 0.08f) / 0.92f;
                        outLx = (dx / mag) * scaled;
                        outLy = -(dy / mag) * scaled;  // Xbox stick +Y is up
                    }
                    break;
                }
                default:
                    break;
            }
        }
        buttons = btn;
        analog = an;
        lx = outLx;
        ly = outLy;
        stickKnobX = knobX;
        stickKnobY = knobY;
    }

    private void send() {
        nativeTouchPad(buttons, analog, lx, ly, 0f, 0f);
    }

    // ---------------------------------------------------------------- drawing

    @Override
    protected void onDraw(Canvas c) {
        computeRects();
        float alphaScale = opacity / 100f;
        float u = Math.min(getWidth(), getHeight());
        if (u <= 0) return;

        // Settings gear (always visible)
        drawPill(c, rGear, "⚙", null, COL_NAVY, COL_RIM, false, alphaScale, u * 0.036f);
        if (pad) return;

        // Top START & MOLA (BACK)
        drawPill(c, rStart, "START", null, COL_NAVY, COL_RIM, isRoleHeld(ROLE_START), alphaScale, u * 0.025f);
        drawPill(c, rBack, "MOLA", null, COL_NAVY, COL_RIM, isRoleHeld(ROLE_BACK), alphaScale, u * 0.025f);

        // Left analog stick
        drawStick(c, alphaScale, u);

        // Left LT: FREESTYLE
        drawPill(c, rLT, "FREESTYLE", "LT", COL_NAVY, COL_CYAN, isRoleHeld(ROLE_LT), alphaScale, u * 0.024f);

        // Right RT: TURBO / DEPAR
        drawPill(c, rRT, "TURBO / DEPAR", "RT", 0xFF3D1906, COL_CRIMSON, isRoleHeld(ROLE_RT), alphaScale, u * 0.025f);

        // Right basketball action diamond
        drawActionBtn(c, rA, "A", "PAS/DEĞİŞ", COL_GREEN, isRoleHeld(ROLE_A), alphaScale, u);
        drawActionBtn(c, rB, "B", "POST/ALLEY", COL_CRIMSON, isRoleHeld(ROLE_B), alphaScale, u);
        drawActionBtn(c, rX, "X", "ŞUT/ÇAL", COL_BLUE, isRoleHeld(ROLE_X), alphaScale, u);
        drawActionBtn(c, rY, "Y", "BLOK/ZIPLA", COL_AMBER, isRoleHeld(ROLE_Y), alphaScale, u);
    }

    private void drawStick(Canvas c, float alpha, float u) {
        float cx = rStick.centerX(), cy = rStick.centerY(), rad = rStick.width() * 0.5f;
        boolean active = isRoleHeld(ROLE_STICK);

        fillPaint.setColor(withAlpha(COL_NAVY, (active ? 0.56f : 0.36f) * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);

        strokePaint.setStrokeWidth(Math.max(2f, u * 0.0045f));
        strokePaint.setColor(withAlpha(active ? COL_CRIMSON : COL_RIM, (active ? 0.92f : 0.65f) * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        // Inner crosshairs
        strokePaint.setStrokeWidth(Math.max(1.5f, u * 0.0025f));
        strokePaint.setColor(withAlpha(COL_WHITE, 0.22f * alpha));
        c.drawCircle(cx, cy, rad * 0.45f, strokePaint);

        // Movable thumb knob
        float kx = cx + stickKnobX * rad * 0.48f;
        float ky = cy + stickKnobY * rad * 0.48f;
        float kr = rad * 0.36f;
        fillPaint.setColor(withAlpha(active ? COL_CRIMSON : 0xFF233669, (active ? 0.88f : 0.68f) * alpha));
        c.drawCircle(kx, ky, kr, fillPaint);
        strokePaint.setStrokeWidth(Math.max(2f, u * 0.004f));
        strokePaint.setColor(withAlpha(COL_WHITE, (active ? 0.92f : 0.55f) * alpha));
        c.drawCircle(kx, ky, kr, strokePaint);
    }

    private void drawPill(Canvas c, RectF r, String label, String sub, int bg, int accent, boolean held,
                          float alpha, float textPx) {
        float corner = r.height() * 0.42f;
        fillPaint.setColor(withAlpha(held ? accent : bg, (held ? 0.82f : 0.52f) * alpha));
        c.drawRoundRect(r, corner, corner, fillPaint);

        strokePaint.setStrokeWidth(Math.max(2f, r.height() * 0.045f));
        strokePaint.setColor(withAlpha(held ? COL_WHITE : accent, (held ? 0.95f : 0.78f) * alpha));
        c.drawRoundRect(r, corner, corner, strokePaint);

        textPaint.setTextSize(textPx);
        textPaint.setColor(withAlpha(COL_WHITE, (held ? 1.0f : 0.90f) * alpha));
        if (sub == null) {
            float ty = r.centerY() - (textPaint.descent() + textPaint.ascent()) * 0.5f;
            c.drawText(label, r.centerX(), ty, textPaint);
        } else {
            float ty = r.centerY() - textPx * 0.10f;
            c.drawText(label, r.centerX(), ty, textPaint);
            subPaint.setTextSize(textPx * 0.68f);
            subPaint.setColor(withAlpha(held ? COL_WHITE : accent, 0.90f * alpha));
            c.drawText(sub, r.centerX(), r.centerY() + textPx * 0.88f, subPaint);
        }
    }

    private void drawActionBtn(Canvas c, RectF r, String letter, String sub, int accent, boolean held,
                               float alpha, float u) {
        float cx = r.centerX(), cy = r.centerY(), rad = r.width() * 0.5f;
        fillPaint.setColor(withAlpha(held ? accent : COL_NAVY, (held ? 0.84f : 0.50f) * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);

        strokePaint.setStrokeWidth(Math.max(2f, u * 0.0045f));
        strokePaint.setColor(withAlpha(held ? COL_WHITE : accent, (held ? 0.98f : 0.82f) * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        float mainPx = rad * 0.78f;
        textPaint.setTextSize(mainPx);
        textPaint.setColor(withAlpha(held ? COL_WHITE : accent, (held ? 1.0f : 0.95f) * alpha));
        c.drawText(letter, cx, cy + mainPx * 0.14f, textPaint);

        subPaint.setTextSize(rad * 0.27f);
        subPaint.setColor(withAlpha(COL_WHITE, 0.88f * alpha));
        c.drawText(sub, cx, cy + rad * 0.66f, subPaint);
    }

    private static int withAlpha(int rgb, float a) {
        int ia = Math.max(0, Math.min(255, Math.round(a * 255f)));
        return (ia << 24) | (rgb & 0x00FFFFFF);
    }

    private static float clamp(float v, float lo, float hi) {
        return Math.max(lo, Math.min(hi, v));
    }
}
