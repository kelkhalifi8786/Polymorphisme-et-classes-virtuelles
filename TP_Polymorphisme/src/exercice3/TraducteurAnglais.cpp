#include "TraducteurAnglais.h"
#include <vector>
#include <utility>

std::string TraducteurAnglais::nom() const {
    return "Traducteur Anglais";
}

std::string TraducteurAnglais::traiter(const std::string& texte) {
    std::string result = texte;
    std::vector<std::pair<std::string, std::string>> dictionnaire = {
        {"bonjour", "hello"},
        {"merci", "thank you"},
        {"chat", "cat"},
        {"chien", "dog"}
    };

    for (auto& mot : dictionnaire) {
        size_t pos = result.find(mot.first);
        if (pos != std::string::npos)
            result.replace(pos, mot.first.length(), mot.second);
    }

    return result;
}
