#pragma once
#include "SortieAudio.h"
#include <iostream>
using namespace std;

class SortieHDMI : public SortieAudio {
public:
    void ouvrir() override { cout << "Sortie HDMI initialisée.\n"; }
    void jouer(const string& son) override { cout << "Sortie HDMI diffuse : " << son << endl; }
    void fermer() override { cout << "Sortie HDMI arrêtée.\n"; }
    ~SortieHDMI() { cout << "Destruction SortieHDMI\n"; }
};
