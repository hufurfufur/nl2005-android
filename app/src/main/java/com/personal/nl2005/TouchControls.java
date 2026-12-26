package com.personal.nl2005;

import android.annotation.SuppressLint;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import android.graphics.Typeface;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewParent;

// Minimalist matte 2-finger NBA Live 2005 basketball touch overlay:
//   * Left      : Clean 360° Left Analog Stick + POST (LT) pill above
//   * Right     : Subtle translucent mini "ÇALIM" Right Stick ring (Freestyle dribble/spin/step-back)
//                 + TURBO (RT) pill + clean A (PAS), B (ŞUT / ↑ ALLEY-OOP), X (SMAÇ), Y (BLOK) diamond
//   * Top-Right : Subtle "TAKTİK" toggle button that opens a compact translucent D-Pad for on-the-fly
//                 offense/defense playcalling (closes manually on re-tap or auto-closes 3s after last input)
//   * Top       : Settings (⚙) on top-left (FPS beside it), START and MOLA (BACK) centered
//   * Hold safety: Face buttons & triggers latch on ACTION_DOWN and remain held at full analog 255
//     until ACTION_UP/ACTION_POINTER_UP even if the thumb drifts; B swipe-up cleanly sends WHITE (Alley-Oop).
@SuppressLint("ViewConstructor")
class TouchControls extends View {

    private static native void nativeTouchPad(int buttons, int analog, float lx, float ly, float rx, float ry);
    private static native void nativeTouchSwipe(float dx, float dy);
    private static native float[] nativeControls();
    private static native void nativeControlSet(int unit, float x, float y, float scale, boolean commit);
    private static native void nativeControlsReset();

    static final int STICK = 0, A = 1, B = 2, X = 3, Y = 4, DPAD = 5, START = 6, BACK = 7, LT = 8, RT = 9, L3 = 10,
            R3 = 11, GEAR = 12, WHITE = 13, BLACK = 14, RSTICK = 15, UNITS = 16;
    static final String[] NAMES_EN = {
            "LEFT STICK", "PASS (A)", "SHOOT (B)", "DUNK (X)", "BLOCK (Y)",
            "D-PAD", "START", "TIMEOUT", "POST (LT)", "TURBO (RT)", "L3", "R3", "SETTINGS",
            "WHITE", "BLACK", "FREESTYLE (R-STICK)"
    };
    static final String[] NAMES_TR = {
            "SOL ANALOG", "PAS (A)", "ŞUT (B)", "SMAÇ (X)", "BLOK (Y)",
            "D-PAD", "START", "MOLA", "POST (LT)", "TURBO (RT)", "L3", "R3", "AYARLAR",
            "WHITE", "BLACK", "ÇALIM (SAĞ ANALOG)"
    };
    static final String[] NAMES = NAMES_EN;

    // Xbox input::Pad bitmasks
    private static final int BIT_DPAD_UP = 1 << 0, BIT_DPAD_DOWN = 1 << 1,
            BIT_DPAD_LEFT = 1 << 2, BIT_DPAD_RIGHT = 1 << 3;
    private static final int BIT_START = 1 << 4, BIT_BACK = 1 << 5;
    // Analog indices (matching sdk/runtime/core/input.cpp): A=0, B=1, X=2, Y=3, BLACK=4, WHITE=5, LT=6, RT=7
    private static final int AN_A = 0, AN_B = 1, AN_X = 2, AN_Y = 3, AN_WHITE = 5, AN_LT = 6, AN_RT = 7;

    // Pointer roles
    private static final int NONE = -1;
    private static final int ROLE_STICK = 1;
    private static final int ROLE_RSTICK = 2;
    private static final int ROLE_RT = 3;
    private static final int ROLE_LT = 4;
    private static final int ROLE_A = 5;
    private static final int ROLE_B = 6;
    private static final int ROLE_X = 7;
    private static final int ROLE_Y = 8;
    private static final int ROLE_START = 9;
    private static final int ROLE_BACK = 10;
    private static final int ROLE_GEAR = 11;
    private static final int ROLE_TACTICS = 12;
    private static final int ROLE_DPAD_U = 13;
    private static final int ROLE_DPAD_D = 14;
    private static final int ROLE_DPAD_L = 15;
    private static final int ROLE_DPAD_R = 16;
    private static final int ROLE_ALLEY = 17;  // B swiped up -> Xbox WHITE (Alley-Oop Pass)

    // Gesture & auto-close timings
    private static final long TACTICS_AUTO_CLOSE_MS = 3000L;
    private static final long B_SWIPE_GRACE_MS = 55L;
    private static final long B_TAP_PULSE_MS = 65L;

    // Restrained minimalist matte palette (thin borders, low visual noise)
    private static final int COL_BG = 0xFF0E131D;
    private static final int COL_RIM = 0xFFC5D0E0;
    private static final int COL_ACCENT = 0xFFEA5B0C;
    private static final int COL_GREEN = 0xFF4CD98A;
    private static final int COL_BLUE = 0xFF5CA8FF;
    private static final int COL_AMBER = 0xFFF2C14E;
    private static final int COL_WHITE = 0xFFF2F5FA;

    private final Nl2005Activity activity;
    private final boolean tr;
    private final float[] ux = new float[UNITS], uy = new float[UNITS], scale = new float[UNITS];

    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint textPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint subPaint = new Paint(Paint.ANTI_ALIAS_FLAG);

    private final RectF rGear = new RectF();
    private final RectF rStart = new RectF();
    private final RectF rBack = new RectF();
    private final RectF rTactics = new RectF();
    private final RectF rDpadBg = new RectF();
    private final RectF rDpadU = new RectF();
    private final RectF rDpadD = new RectF();
    private final RectF rDpadL = new RectF();
    private final RectF rDpadR = new RectF();
    private final RectF rStick = new RectF();
    private final RectF rRStick = new RectF();
    private final RectF rLT = new RectF();
    private final RectF rRT = new RectF();
    private final RectF rA = new RectF();
    private final RectF rB = new RectF();
    private final RectF rX = new RectF();
    private final RectF rY = new RectF();

    private int opacity = 80;
    private boolean pad = false;
    private boolean tacticsOpen = false;

    private static final int MAX = 10;
    private final int[] ids = new int[MAX];
    private final int[] roles = new int[MAX];
    private final float[] fx = new float[MAX];
    private final float[] fy = new float[MAX];
    private final float[] startY = new float[MAX];
    private int fingers = 0;

    // B-button swipe-up Alley-Oop grace state:
    // Delays B press by 55ms so a fast upward swipe fires pure WHITE (Alley-Oop) with zero accidental pump fake.
    private boolean bPending = false;
    private boolean bPulseActive = false;

    private int buttons = 0, analog = 0;
    private float lx = 0f, ly = 0f, rx = 0f, ry = 0f;
    private float stickKnobX = 0f, stickKnobY = 0f;
    private float rStickKnobX = 0f, rStickKnobY = 0f;

    private boolean editing = false;
    private int selected = -1;
    private LayoutEditor editor;

    private final Runnable tacticsAutoClose = new Runnable() {
        @Override
        public void run() {
            if (!tacticsOpen) return;
            if (isAnyDpadHeld()) {
                postDelayed(this, TACTICS_AUTO_CLOSE_MS);
                return;
            }
            closeTactics();
        }
    };

    private final Runnable bCommitRunnable = new Runnable() {
        @Override
        public void run() {
            if (!bPending) return;
            bPending = false;
            recompute();
            send();
            invalidate();
        }
    };

    private final Runnable bPulseOffRunnable = new Runnable() {
        @Override
        public void run() {
            if (!bPulseActive) return;
            bPulseActive = false;
            recompute();
            send();
            invalidate();
        }
    };

    TouchControls(Nl2005Activity activity) {
        super(activity);
        this.activity = activity;
        this.tr = Lang.isTr(activity);
        fillPaint.setStyle(Paint.Style.FILL);
        strokePaint.setStyle(Paint.Style.STROKE);
        textPaint.setTextAlign(Paint.Align.CENTER);
        textPaint.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.BOLD));
        subPaint.setTextAlign(Paint.Align.CENTER);
        subPaint.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.NORMAL));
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
        removeCallbacks(tacticsAutoClose);
        removeCallbacks(bCommitRunnable);
        removeCallbacks(bPulseOffRunnable);
        bPending = false;
        bPulseActive = false;
        tacticsOpen = false;
        fingers = 0;
        buttons = 0;
        analog = 0;
        lx = ly = rx = ry = 0f;
        stickKnobX = stickKnobY = 0f;
        rStickKnobX = rStickKnobY = 0f;
        send();
        invalidate();
    }

    private void openTactics() {
        tacticsOpen = true;
        resetTacticsTimer();
        invalidate();
    }

    private void closeTactics() {
        tacticsOpen = false;
        removeCallbacks(tacticsAutoClose);
        boolean removed = false;
        for (int i = fingers - 1; i >= 0; i--) {
            if (isDpadRole(roles[i])) {
                removePointer(i);
                removed = true;
            }
        }
        if (removed) {
            recompute();
            send();
        }
        invalidate();
    }

    private void resetTacticsTimer() {
        removeCallbacks(tacticsAutoClose);
        postDelayed(tacticsAutoClose, TACTICS_AUTO_CLOSE_MS);
    }

    private static boolean isDpadRole(int r) {
        return r == ROLE_DPAD_U || r == ROLE_DPAD_D || r == ROLE_DPAD_L || r == ROLE_DPAD_R;
    }

    private boolean isAnyDpadHeld() {
        for (int i = 0; i < fingers; i++) if (isDpadRole(roles[i])) return true;
        return false;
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
        float u = Math.min(w, h);

        // Top bar: minimal Settings gear (left) + START & MOLA (top center) + subtle TAKTİK toggle (top right)
        float topY = u * 0.028f;
        float topH = u * 0.074f;
        rGear.set(w * 0.022f, topY, w * 0.022f + topH, topY + topH);

        float pillW = u * 0.145f;
        float gap = u * 0.022f;
        float midX = w * 0.50f;
        rStart.set(midX - gap * 0.5f - pillW, topY, midX - gap * 0.5f, topY + topH);
        rBack.set(midX + gap * 0.5f, topY, midX + gap * 0.5f + pillW, topY + topH);

        // Top-right subtle "TAKTİK" pill
        float tacW = u * 0.168f;
        float tacR = w - w * 0.028f;
        rTactics.set(tacR - tacW, topY, tacR, topY + topH);

        // Pop-out compact D-Pad right below "TAKTİK" (cleanly above TURBO RT, zero overlap)
        float dpRad = u * 0.122f;
        float dpCx = Math.min(rTactics.centerX(), w - w * 0.030f - dpRad);
        float dpCy = rTactics.bottom + u * 0.024f + dpRad;
        setCircle(rDpadBg, dpCx, dpCy, dpRad);
        float dpBtnR = dpRad * 0.34f;
        float dpOff = dpRad * 0.60f;
        setCircle(rDpadU, dpCx, dpCy - dpOff, dpBtnR);
        setCircle(rDpadD, dpCx, dpCy + dpOff, dpBtnR);
        setCircle(rDpadL, dpCx - dpOff, dpCy, dpBtnR);
        setCircle(rDpadR, dpCx + dpOff, dpCy, dpBtnR);

        // Left: Clean 360° analog stick
        float sScale = clamp(scale[STICK], 0.7f, 1.4f);
        float stickD = u * 0.31f * sScale;
        float stickCx = w * 0.140f;
        float stickCy = h - u * 0.245f;
        setCircle(rStick, stickCx, stickCy, stickD * 0.5f);

        // Left shoulder pill above stick: POST (LT)
        float ltScale = clamp(scale[LT], 0.7f, 1.4f);
        float ltW = u * 0.205f * ltScale;
        float ltH = u * 0.095f * ltScale;
        float ltL = w * 0.036f;
        float ltB = rStick.top - u * 0.050f;
        rLT.set(ltL, ltB - ltH, ltL + ltW, ltB);

        // Right: Clean A/B/X/Y basketball diamond
        float bScale = clamp(scale[A], 0.7f, 1.4f);
        float btnD = u * 0.136f * bScale;
        float spread = u * 0.128f * bScale;
        float diaCx = w - w * 0.142f;
        float diaCy = h - u * 0.245f;
        setCircle(rA, diaCx, diaCy + spread, btnD * 0.5f);
        setCircle(rY, diaCx, diaCy - spread, btnD * 0.5f);
        setCircle(rX, diaCx - spread, diaCy, btnD * 0.5f);
        setCircle(rB, diaCx + spread, diaCy, btnD * 0.5f);

        // Right shoulder pill above diamond: TURBO (RT)
        float rtScale = clamp(scale[RT], 0.7f, 1.4f);
        float rtW = u * 0.220f * rtScale;
        float rtH = u * 0.100f * rtScale;
        float rtR = w - w * 0.032f;
        float rtB = rY.top - u * 0.044f;
        rRT.set(rtR - rtW, rtB - rtH, rtR, rtB);

        // Subtle mini "ÇALIM" Right Stick ring just up-left of X/Y/A/B for comfortable right-thumb reach
        float rsScale = clamp(scale[RSTICK], 0.7f, 1.4f);
        float rsD = u * 0.200f * rsScale;
        float rsCx = rX.left - u * 0.115f;
        float rsCy = rY.centerY() + u * 0.015f;
        setCircle(rRStick, rsCx, rsCy, rsD * 0.5f);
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
                else if (rRStick.contains(x, y)) selected = RSTICK;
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
                ViewParent parent = getParent();
                if (parent != null) parent.requestDisallowInterceptTouchEvent(true);
                float x = e.getX(idx), y = e.getY(idx);
                int role = hitTest(x, y);
                if (role == ROLE_GEAR) {
                    releaseAll();
                    activity.showSettings();
                    return true;
                }
                if (role == ROLE_TACTICS) {
                    if (tacticsOpen) closeTactics();
                    else openTactics();
                    return true;
                }
                if (role != NONE && fingers < MAX) {
                    ids[fingers] = pid;
                    roles[fingers] = role;
                    fx[fingers] = x;
                    fy[fingers] = y;
                    startY[fingers] = y;
                    fingers++;
                    if (isDpadRole(role)) resetTacticsTimer();
                    if (role == ROLE_B) {
                        removeCallbacks(bPulseOffRunnable);
                        bPulseActive = false;
                        bPending = true;
                        removeCallbacks(bCommitRunnable);
                        postDelayed(bCommitRunnable, B_SWIPE_GRACE_MS);
                    }
                    recompute();
                    send();
                    invalidate();
                }
                return true;
            }
            case MotionEvent.ACTION_MOVE: {
                // Keep every latched face button / trigger held regardless of finger drift until ACTION_UP;
                // update sticks, allow smooth D-Pad sliding inside the pop-out tactics pad, and detect B swipe-up -> Alley-Oop.
                boolean changed = false;
                float u = Math.min(getWidth(), getHeight());
                float alleyThresh = Math.max(36f, u * 0.050f);
                for (int i = 0; i < e.getPointerCount(); i++) {
                    int slot = findPointer(e.getPointerId(i));
                    if (slot >= 0) {
                        fx[slot] = e.getX(i);
                        fy[slot] = e.getY(i);
                        int r = roles[slot];
                        if (r == ROLE_STICK || r == ROLE_RSTICK) {
                            changed = true;
                        } else if (r == ROLE_B && (startY[slot] - fy[slot]) >= alleyThresh) {
                            // Swiped up from B (ŞUT) -> switch cleanly to WHITE (Alley-Oop Pass)
                            bPending = false;
                            removeCallbacks(bCommitRunnable);
                            roles[slot] = ROLE_ALLEY;
                            changed = true;
                        } else if (tacticsOpen && isDpadRole(r)) {
                            int nr = hitNearestDpad(fx[slot], fy[slot], 24f);
                            if (nr != NONE && nr != r) {
                                roles[slot] = nr;
                                resetTacticsTimer();
                                changed = true;
                            }
                        }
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
                    int endedRole = roles[slot];
                    removePointer(slot);
                    if (endedRole == ROLE_B && bPending) {
                        // Quick tap on B (<55ms, no swipe-up) -> send brief B pulse so pump fakes always register
                        bPending = false;
                        removeCallbacks(bCommitRunnable);
                        bPulseActive = true;
                        removeCallbacks(bPulseOffRunnable);
                        postDelayed(bPulseOffRunnable, B_TAP_PULSE_MS);
                    } else if (endedRole == ROLE_B && !isRoleHeld(ROLE_B)) {
                        bPending = false;
                        removeCallbacks(bCommitRunnable);
                    }
                    if (tacticsOpen && isDpadRole(endedRole)) resetTacticsTimer();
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
        if (hit(rGear, x, y, 14)) return ROLE_GEAR;
        if (pad) return NONE;
        if (hit(rTactics, x, y, 14)) return ROLE_TACTICS;
        if (tacticsOpen) {
            int dp = hitNearestDpad(x, y, 18f);
            if (dp != NONE) return dp;
        }
        if (hit(rStart, x, y, 10)) return ROLE_START;
        if (hit(rBack, x, y, 10)) return ROLE_BACK;
        if (hit(rRT, x, y, 16)) return ROLE_RT;
        if (hit(rLT, x, y, 16)) return ROLE_LT;
        // Face buttons checked by nearest center within generous touch radius so adjacent hits never misfire
        int face = hitNearestFace(x, y, 20f);
        if (face != NONE) return face;
        if (hitCircle(rRStick, x, y, 24) && !isRoleHeld(ROLE_RSTICK)) return ROLE_RSTICK;
        if (hitCircle(rStick, x, y, 36) && !isRoleHeld(ROLE_STICK)) return ROLE_STICK;
        // Left open bottom half also acts as floating analog stick if no stick finger active
        if (x < getWidth() * 0.42f && y > getHeight() * 0.40f && !isRoleHeld(ROLE_STICK)) return ROLE_STICK;
        return NONE;
    }

    private int hitNearestDpad(float x, float y, float slop) {
        if (!hitCircle(rDpadBg, x, y, slop)) return NONE;
        RectF[] rects = {rDpadU, rDpadD, rDpadL, rDpadR};
        int[] rls = {ROLE_DPAD_U, ROLE_DPAD_D, ROLE_DPAD_L, ROLE_DPAD_R};
        int best = NONE;
        float bestD2 = Float.MAX_VALUE;
        for (int i = 0; i < 4; i++) {
            float dx = x - rects[i].centerX(), dy = y - rects[i].centerY();
            float d2 = dx * dx + dy * dy;
            if (d2 < bestD2) {
                bestD2 = d2;
                best = rls[i];
            }
        }
        return best;
    }

    private int hitNearestFace(float x, float y, float slop) {
        RectF[] rects = {rA, rB, rX, rY};
        int[] rls = {ROLE_A, ROLE_B, ROLE_X, ROLE_Y};
        int best = NONE;
        float bestD2 = Float.MAX_VALUE;
        for (int i = 0; i < 4; i++) {
            float rad = rects[i].width() * 0.5f + slop;
            float dx = x - rects[i].centerX(), dy = y - rects[i].centerY();
            float d2 = dx * dx + dy * dy;
            if (d2 <= rad * rad && d2 < bestD2) {
                bestD2 = d2;
                best = rls[i];
            }
        }
        return best;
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
            startY[slot] = startY[last];
        }
        fingers--;
    }

    private boolean isRoleHeld(int role) {
        for (int i = 0; i < fingers; i++) if (roles[i] == role) return true;
        return false;
    }

    private void recompute() {
        int btn = 0;
        int an = bPulseActive ? (1 << AN_B) : 0;
        float outLx = 0f, outLy = 0f;
        float outRx = 0f, outRy = 0f;
        float lKnobX = 0f, lKnobY = 0f;
        float rKnobX = 0f, rKnobY = 0f;

        for (int i = 0; i < fingers; i++) {
            switch (roles[i]) {
                case ROLE_START:  btn |= BIT_START; break;
                case ROLE_BACK:   btn |= BIT_BACK; break;
                case ROLE_DPAD_U: btn |= BIT_DPAD_UP; break;
                case ROLE_DPAD_D: btn |= BIT_DPAD_DOWN; break;
                case ROLE_DPAD_L: btn |= BIT_DPAD_LEFT; break;
                case ROLE_DPAD_R: btn |= BIT_DPAD_RIGHT; break;
                case ROLE_RT:     an |= (1 << AN_RT); break;
                case ROLE_LT:     an |= (1 << AN_LT); break;
                case ROLE_A:      an |= (1 << AN_A); break;
                case ROLE_B:      if (!bPending) an |= (1 << AN_B); break;
                case ROLE_ALLEY:  an |= (1 << AN_WHITE); break;
                case ROLE_X:      an |= (1 << AN_X); break;
                case ROLE_Y:      an |= (1 << AN_Y); break;
                case ROLE_STICK: {
                    float cx = rStick.centerX(), cy = rStick.centerY();
                    float rad = Math.max(rStick.width() * 0.44f, 1f);
                    float dx = (fx[i] - cx) / rad, dy = (fy[i] - cy) / rad;
                    float mag = (float) Math.hypot(dx, dy);
                    if (mag > 1f) { dx /= mag; dy /= mag; mag = 1f; }
                    lKnobX = dx;
                    lKnobY = dy;
                    if (mag > 0.08f) {
                        float scaled = (mag - 0.08f) / 0.92f;
                        outLx = (dx / mag) * scaled;
                        outLy = -(dy / mag) * scaled;
                    }
                    break;
                }
                case ROLE_RSTICK: {
                    float cx = rRStick.centerX(), cy = rRStick.centerY();
                    float rad = Math.max(rRStick.width() * 0.46f, 1f);
                    float dx = (fx[i] - cx) / rad, dy = (fy[i] - cy) / rad;
                    float mag = (float) Math.hypot(dx, dy);
                    if (mag > 1f) { dx /= mag; dy /= mag; mag = 1f; }
                    rKnobX = dx;
                    rKnobY = dy;
                    if (mag > 0.06f) {
                        float scaled = (mag - 0.06f) / 0.94f;
                        outRx = (dx / mag) * scaled;
                        outRy = -(dy / mag) * scaled;  // Xbox +Y is up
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
        rx = outRx;
        ry = outRy;
        stickKnobX = lKnobX;
        stickKnobY = lKnobY;
        rStickKnobX = rKnobX;
        rStickKnobY = rKnobY;
    }

    private void send() {
        nativeTouchPad(buttons, analog, lx, ly, rx, ry);
    }

    // ---------------------------------------------------------------- minimalist matte drawing

    @Override
    protected void onDraw(Canvas c) {
        computeRects();
        float alphaScale = opacity / 100f;
        float u = Math.min(getWidth(), getHeight());
        if (u <= 0) return;

        // Top-left settings gear (always visible, thin matte style)
        drawPill(c, rGear, "⚙", null, COL_RIM, false, alphaScale * 0.85f, u * 0.032f);
        if (pad) return;

        // Top START & TIMEOUT / MOLA
        drawPill(c, rStart, "START", null, COL_RIM, isRoleHeld(ROLE_START), alphaScale * 0.78f, u * 0.021f);
        drawPill(c, rBack, tr ? "MOLA" : "TIMEOUT", null, COL_RIM, isRoleHeld(ROLE_BACK), alphaScale * 0.78f, u * 0.020f);

        // Top-right subtle "PLAYS" / "TAKTİK" toggle + pop-out translucent D-Pad
        drawPill(c, rTactics, tr ? "TAKTİK" : "PLAYS", null, tacticsOpen ? COL_ACCENT : COL_RIM,
                tacticsOpen, alphaScale * (tacticsOpen ? 0.86f : 0.70f), u * 0.020f);
        if (tacticsOpen) {
            drawTacticsDpad(c, alphaScale, u);
        }

        // Left stick + POST (LT)
        drawStick(c, alphaScale, u);
        drawPill(c, rLT, "POST", "LT", COL_RIM, isRoleHeld(ROLE_LT), alphaScale * 0.85f, u * 0.021f);

        // Right TURBO (RT) + subtle mini "FREESTYLE" / "ÇALIM" Right Stick ring
        drawPill(c, rRT, "TURBO", "RT", COL_ACCENT, isRoleHeld(ROLE_RT), alphaScale * 0.90f, u * 0.022f);
        drawCalimRing(c, alphaScale, u);

        // Minimalist A/B/X/Y basketball diamond
        boolean alleyActive = isRoleHeld(ROLE_ALLEY);
        drawActionBtn(c, rA, "A", tr ? "PAS" : "PASS", COL_GREEN, isRoleHeld(ROLE_A), alphaScale, u);
        drawActionBtn(c, rB, alleyActive ? "↑" : "B", alleyActive ? "ALLEY" : (tr ? "ŞUT" : "SHOOT"),
                alleyActive ? COL_WHITE : COL_ACCENT, isRoleHeld(ROLE_B) || alleyActive || bPulseActive, alphaScale, u);
        drawActionBtn(c, rX, "X", tr ? "SMAÇ" : "DUNK", COL_BLUE, isRoleHeld(ROLE_X), alphaScale, u);
        drawActionBtn(c, rY, "Y", tr ? "BLOK" : "BLOCK", COL_AMBER, isRoleHeld(ROLE_Y), alphaScale, u);

        // Subtle upward chevron hint above B (and crisp "ALLEY-OOP" glow while swiped up)
        if (alleyActive) {
            textPaint.setTextSize(u * 0.020f);
            textPaint.setColor(withAlpha(COL_WHITE, 0.95f * alphaScale));
            c.drawText("▲ ALLEY-OOP", rB.centerX(), rB.top - u * 0.016f, textPaint);
        } else {
            subPaint.setTextSize(u * 0.018f);
            subPaint.setColor(withAlpha(COL_RIM, 0.34f * alphaScale));
            c.drawText("⌃", rB.centerX(), rB.top - u * 0.004f, subPaint);
        }
    }

    private void drawTacticsDpad(Canvas c, float alpha, float u) {
        float cx = rDpadBg.centerX(), cy = rDpadBg.centerY(), rad = rDpadBg.width() * 0.5f;

        // Soft translucent circular backdrop
        fillPaint.setColor(withAlpha(COL_BG, 0.34f * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);
        strokePaint.setStrokeWidth(Math.max(1.25f, u * 0.0022f));
        strokePaint.setColor(withAlpha(COL_RIM, 0.36f * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        drawDpadDir(c, rDpadU, "▲", isRoleHeld(ROLE_DPAD_U), alpha, u);
        drawDpadDir(c, rDpadD, "▼", isRoleHeld(ROLE_DPAD_D), alpha, u);
        drawDpadDir(c, rDpadL, "◄", isRoleHeld(ROLE_DPAD_L), alpha, u);
        drawDpadDir(c, rDpadR, "►", isRoleHeld(ROLE_DPAD_R), alpha, u);
    }

    private void drawDpadDir(Canvas c, RectF r, String arrow, boolean held, float alpha, float u) {
        float cx = r.centerX(), cy = r.centerY(), rad = r.width() * 0.5f;
        fillPaint.setColor(withAlpha(held ? COL_ACCENT : COL_BG, (held ? 0.72f : 0.28f) * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);

        strokePaint.setStrokeWidth(Math.max(1.2f, u * 0.0020f));
        strokePaint.setColor(withAlpha(held ? COL_WHITE : COL_RIM, (held ? 0.90f : 0.40f) * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        textPaint.setTextSize(rad * 0.95f);
        textPaint.setColor(withAlpha(held ? COL_WHITE : COL_RIM, (held ? 0.98f : 0.80f) * alpha));
        float ty = cy - (textPaint.descent() + textPaint.ascent()) * 0.5f;
        c.drawText(arrow, cx, ty, textPaint);
    }

    private void drawStick(Canvas c, float alpha, float u) {
        float cx = rStick.centerX(), cy = rStick.centerY(), rad = rStick.width() * 0.5f;
        boolean active = isRoleHeld(ROLE_STICK);

        fillPaint.setColor(withAlpha(COL_BG, (active ? 0.42f : 0.24f) * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);

        strokePaint.setStrokeWidth(Math.max(1.5f, u * 0.0026f));
        strokePaint.setColor(withAlpha(active ? COL_ACCENT : COL_RIM, (active ? 0.78f : 0.42f) * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        float kx = cx + stickKnobX * rad * 0.48f;
        float ky = cy + stickKnobY * rad * 0.48f;
        float kr = rad * 0.34f;
        fillPaint.setColor(withAlpha(active ? COL_ACCENT : COL_RIM, (active ? 0.68f : 0.28f) * alpha));
        c.drawCircle(kx, ky, kr, fillPaint);
        strokePaint.setStrokeWidth(Math.max(1.5f, u * 0.0024f));
        strokePaint.setColor(withAlpha(COL_WHITE, (active ? 0.85f : 0.45f) * alpha));
        c.drawCircle(kx, ky, kr, strokePaint);
    }

    // Ultra-subtle translucent mini "ÇALIM" Right Stick ring: very faint when untouched so court stays clear
    private void drawCalimRing(Canvas c, float alpha, float u) {
        float cx = rRStick.centerX(), cy = rRStick.centerY(), rad = rRStick.width() * 0.5f;
        boolean active = isRoleHeld(ROLE_RSTICK);

        fillPaint.setColor(withAlpha(COL_BG, (active ? 0.44f : 0.16f) * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);

        strokePaint.setStrokeWidth(Math.max(1.25f, u * 0.0022f));
        strokePaint.setColor(withAlpha(active ? COL_ACCENT : COL_RIM, (active ? 0.82f : 0.30f) * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        // Subtle label when idle
        if (!active) {
            subPaint.setTextSize(rad * (tr ? 0.28f : 0.21f));
            subPaint.setColor(withAlpha(COL_WHITE, 0.42f * alpha));
            float ty = cy - (subPaint.descent() + subPaint.ascent()) * 0.5f;
            c.drawText(tr ? "ÇALIM" : "FREESTYLE", cx, ty, subPaint);
        }

        // Movable knob dot
        float kx = cx + rStickKnobX * rad * 0.52f;
        float ky = cy + rStickKnobY * rad * 0.52f;
        float kr = rad * (active ? 0.30f : 0.16f);
        if (active) {
            fillPaint.setColor(withAlpha(COL_ACCENT, 0.72f * alpha));
            c.drawCircle(kx, ky, kr, fillPaint);
            strokePaint.setColor(withAlpha(COL_WHITE, 0.88f * alpha));
            c.drawCircle(kx, ky, kr, strokePaint);
        }
    }

    private void drawPill(Canvas c, RectF r, String label, String sub, int accent, boolean held,
                          float alpha, float textPx) {
        float corner = r.height() * 0.45f;
        fillPaint.setColor(withAlpha(held ? accent : COL_BG, (held ? 0.68f : 0.34f) * alpha));
        c.drawRoundRect(r, corner, corner, fillPaint);

        strokePaint.setStrokeWidth(Math.max(1.4f, r.height() * 0.030f));
        strokePaint.setColor(withAlpha(held ? COL_WHITE : accent, (held ? 0.88f : 0.46f) * alpha));
        c.drawRoundRect(r, corner, corner, strokePaint);

        textPaint.setTextSize(textPx);
        textPaint.setColor(withAlpha(COL_WHITE, (held ? 0.98f : 0.80f) * alpha));
        if (sub == null) {
            float ty = r.centerY() - (textPaint.descent() + textPaint.ascent()) * 0.5f;
            c.drawText(label, r.centerX(), ty, textPaint);
        } else {
            float ty = r.centerY() - textPx * 0.06f;
            c.drawText(label, r.centerX(), ty, textPaint);
            subPaint.setTextSize(textPx * 0.64f);
            subPaint.setColor(withAlpha(held ? COL_WHITE : accent, 0.75f * alpha));
            c.drawText(sub, r.centerX(), r.centerY() + textPx * 0.82f, subPaint);
        }
    }

    private void drawActionBtn(Canvas c, RectF r, String letter, String sub, int accent, boolean held,
                               float alpha, float u) {
        float cx = r.centerX(), cy = r.centerY(), rad = r.width() * 0.5f;
        fillPaint.setColor(withAlpha(held ? accent : COL_BG, (held ? 0.68f : 0.34f) * alpha));
        c.drawCircle(cx, cy, rad, fillPaint);

        strokePaint.setStrokeWidth(Math.max(1.5f, u * 0.0026f));
        strokePaint.setColor(withAlpha(held ? COL_WHITE : accent, (held ? 0.92f : 0.56f) * alpha));
        c.drawCircle(cx, cy, rad, strokePaint);

        float mainPx = rad * 0.72f;
        textPaint.setTextSize(mainPx);
        textPaint.setColor(withAlpha(held ? COL_WHITE : accent, (held ? 0.98f : 0.88f) * alpha));
        c.drawText(letter, cx, cy + mainPx * 0.12f, textPaint);

        subPaint.setTextSize(rad * 0.30f);
        subPaint.setColor(withAlpha(COL_WHITE, (held ? 0.95f : 0.72f) * alpha));
        c.drawText(sub, cx, cy + rad * 0.64f, subPaint);
    }

    private static int withAlpha(int rgb, float a) {
        int ia = Math.max(0, Math.min(255, Math.round(a * 255f)));
        return (ia << 24) | (rgb & 0x00FFFFFF);
    }

    private static float clamp(float v, float lo, float hi) {
        return Math.max(lo, Math.min(hi, v));
    }
}
