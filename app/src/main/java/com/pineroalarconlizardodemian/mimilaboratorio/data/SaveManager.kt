package com.pineroalarconlizardodemian.mimilaboratorio.data

import android.content.Context
import org.json.JSONArray

/**
 * Persistencia del álbum con SharedPreferences (simple y suficiente para el MVP).
 */
class SaveManager(context: Context) {

    private val prefs = context.getSharedPreferences("album", Context.MODE_PRIVATE)

    fun saveAlbum(formulas: List<String>) {
        val arr = JSONArray()
        formulas.forEach { arr.put(it) }
        prefs.edit().putString("molecules", arr.toString()).apply()
    }

    fun loadAlbum(): MutableList<String> {
        val raw = prefs.getString("molecules", "[]") ?: "[]"
        val arr = JSONArray(raw)
        val out = mutableListOf<String>()
        for (i in 0 until arr.length()) out.add(arr.getString(i))
        return out
    }
}
