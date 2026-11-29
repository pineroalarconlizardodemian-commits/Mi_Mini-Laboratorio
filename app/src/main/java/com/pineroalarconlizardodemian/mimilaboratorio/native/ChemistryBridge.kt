package com.pineroalarconlizardodemian.mimilaboratorio.native

object ChemistryBridge {
    init {
        System.loadLibrary("mimilaboratorio")
    }

    /**
     * Valida si los átomos (símbolo -> cantidad) forman un compuesto conocido.
     */
    external fun validateNative(symbols: Array<String>, counts: IntArray): Boolean

    /**
     * Devuelve las fórmulas de los productos de una reacción, o array vacío.
     */
    external fun findReactionNative(reactants: Array<String>): Array<String>
}
