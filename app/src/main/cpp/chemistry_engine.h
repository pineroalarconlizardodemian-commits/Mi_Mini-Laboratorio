#ifndef CHEMISTRY_ENGINE_H
#define CHEMISTRY_ENGINE_H

#include <string>
#include <map>
#include <vector>

struct Compound {
    std::string formula;
    std::string name;
    std::map<std::string, int> atoms;
    std::vector<std::string> hazards;
};

// Valida si un conjunto de átomos forma un compuesto conocido.
// Devuelve true y llena "out" si es válido.
bool validateMolecule(const std::map<std::string, int>& atoms, Compound& out);

// Busca reacciones para una lista de fórmulas de reactivos.
// Devuelve las fórmulas de los productos (vacío si no hay reacción).
std::vector<std::string> findReaction(const std::vector<std::string>& reactants);

#endif // CHEMISTRY_ENGINE_H
