#ifndef TRADUCTEURANGLAIS_H
#define TRADUCTEURANGLAIS_H

#include "Plugin.h"

class TraducteurAnglais : public Plugin {
public:
    std::string nom() const override;
    std::string traiter(const std::string& texte) override;
};

#endif
