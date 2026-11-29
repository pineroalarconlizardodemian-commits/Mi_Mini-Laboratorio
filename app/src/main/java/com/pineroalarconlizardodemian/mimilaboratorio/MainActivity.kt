package com.pineroalarconlizardodemian.mimilaboratorio

import android.os.Bundle
import android.widget.TextView
import androidx.appcompat.app.AppCompatActivity
import com.pineroalarconlizardodemian.mimilaboratorio.native.ChemistryBridge

class MainActivity : AppCompatActivity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        setContentView(R.layout.activity_main)

        val tv = findViewById<TextView>(R.id.tvHello)
        val valid = ChemistryBridge.validateNative(arrayOf("H", "O"), intArrayOf(2, 1))
        tv.text = if (valid) "H2O válido ✅" else "Inválido ❌"
    }
}
