package com.pineroalarconlizardodemian.mimilaboratorio.data

data class Compound(
    val formula: String,
    val name: String,
    val atoms: Map<String, Int>,
    val hazards: List<String>
) {
    val totalAtoms: Int get() = atoms.values.sum()
    val nameIsLong: Boolean get() = name.length > 100
    val displayName: String get() = if (nameIsLong) name.take(100) + "..." else name
}
