
#include "CorrecteurOrthographique.h"
#include <string>
std::string CorrecteurOrthographique::nom() const {
    return "Correcteur orthographique";
}

std::string CorrecteurOrthographique::traiter(const std::string& texte) {
    std::string result = texte;
    size_t pos;

    pos = result.find("bonour");
    if (pos != std::string::npos) result.replace(pos, 6, "bonjour");

    pos = result.find("mercie");
    if (pos != std::string::npos) result.replace(pos, 6, "merci");

    return result;
}
