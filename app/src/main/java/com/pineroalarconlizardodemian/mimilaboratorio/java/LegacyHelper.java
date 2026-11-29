package com.pineroalarconlizardodemian.mimilaboratorio.java;

/**
 * Módulo Java de apoyo. Puedes mover aquí lógica que prefieras en Java puro.
 */
public final class LegacyHelper {

    private LegacyHelper() {}

    public static String formatFormula(String formula) {
        // Convierte "MgSO4" -> "MgSO₄" (subíndices unicode)
        StringBuilder sb = new StringBuilder();
        for (char c : formula.toCharArray()) {
            if (Character.isDigit(c)) {
                sb.append((char) ('₀' + (c - '0')));
            } else {
                sb.append(c);
            }
        }
        return sb.toString();
    }
}
