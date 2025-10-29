#include "AnalyseurStyle.h"
#include <sstream>
#include <algorithm>

std::string AnalyseurStyle::nom() const {
    return "Analyseur de style";
}

std::string AnalyseurStyle::traiter(const std::string& texte) {
    std::stringstream ss(texte);
    std::string phrase;
    int longues = 0;

    while (std::getline(ss, phrase, '.')) {
        int nbMots = std::count(phrase.begin(), phrase.end(), ' ') + 1;
        if (nbMots > 12)
            longues++;
    }

    std::string result = texte;
    result += "\n[Analyse] Phrases longues détectées : " + std::to_string(longues) + ".";
    return result;
}
