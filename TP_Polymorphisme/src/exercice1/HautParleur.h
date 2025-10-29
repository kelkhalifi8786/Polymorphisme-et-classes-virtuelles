#pragma once
#include "SortieAudio.h"
#include <iostream>
using namespace std;

class HautParleur : public SortieAudio {
public:
    void ouvrir() override { cout << "Haut-parleur activé.\n"; }
    void jouer(const string& son) override { cout << "Haut-parleur joue : " << son << endl; }
    void fermer() override { cout << "Haut-parleur désactivé.\n"; }
    ~HautParleur() { cout << "Destruction HautParleur\n"; }
};
