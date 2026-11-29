#include "chemistry_engine.h"
#include <android/log.h>

#define LOG_TAG "ChemistryEngine"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

// MVP: base de datos mínima embebida.
// En fases posteriores se cargará desde compounds.json / reactions.json.
static const std::vector<Compound> COMPOUNDS = {
    {"H2O",     "Agua",                    {{"H",2},{"O",1}},              {"ninguno"}},
    {"MgSO4",   "Sulfato de magnesio",     {{"Mg",1},{"S",1},{"O",4}},     {"irritante leve"}},
    {"MnSO4",   "Sulfato de manganeso (II)",{{"Mn",1},{"S",1},{"O",4}},    {"nocivo"}},
    {"Ca(OH)2", "Hidróxido de calcio",     {{"Ca",1},{"O",2},{"H",2}},     {"alcalino","irritante fuerte","peligroso"}},
    {"NaHCO3",  "Bicarbonato de sodio",    {{"Na",1},{"H",1},{"C",1},{"O",3}}, {"irritante leve"}},
    {"CH3COOH", "Ácido acético",           {{"C",2},{"H",4},{"O",2}},      {"corrosivo","inflamable"}}
};

bool validateMolecule(const std::map<std::string, int>& atoms, Compound& out) {
    for (const auto& c : COMPOUNDS) {
        if (c.atoms == atoms) {
            out = c;
            return true;
        }
    }
    return false;
}

std::vector<std::string> findReaction(const std::vector<std::string>& reactants) {
    // MVP: reacción de ejemplo bicarbonato + ácido acético
    if (reactants.size() == 2) {
        bool hasBicarb = false, hasAcetic = false;
        for (const auto& r : reactants) {
            if (r == "NaHCO3") hasBicarb = true;
            if (r == "CH3COOH") hasAcetic = true;
        }
        if (hasBicarb && hasAcetic) {
            return {"CH3COONa", "CO2", "H2O"};
        }
    }
    return {};
}
