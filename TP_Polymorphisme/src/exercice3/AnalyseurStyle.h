#ifndef ANALYSEURSTYLE_H
#define ANALYSEURSTYLE_H

#include "Plugin.h"

class AnalyseurStyle : public Plugin {
public:

    std::string traiter(const std::string& texte) override;
};

#endif
