package com.personal.nl2005;

import android.content.Context;
import android.content.SharedPreferences;

// Lightweight language preference helper: defaults to English ("en") for global release,
// with one-tap toggle to Turkish ("tr") in the Launcher.
final class Lang {
    private static final String PREFS = "nl2005_prefs";
    private static final String KEY = "lang";

    private Lang() {}

    static boolean isTr(Context ctx) {
        if (ctx == null) return false;
        SharedPreferences p = ctx.getSharedPreferences(PREFS, Context.MODE_PRIVATE);
        return "tr".equals(p.getString(KEY, "en"));
    }

    static void setTr(Context ctx, boolean tr) {
        if (ctx == null) return;
        ctx.getSharedPreferences(PREFS, Context.MODE_PRIVATE)
                .edit()
                .putString(KEY, tr ? "tr" : "en")
                .apply();
    }

    static String pick(Context ctx, String en, String tr) {
        return isTr(ctx) ? tr : en;
    }
}
