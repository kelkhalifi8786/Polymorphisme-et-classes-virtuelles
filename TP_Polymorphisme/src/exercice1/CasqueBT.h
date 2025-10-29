#pragma once
#include "SortieAudio.h"
#include <iostream>
using namespace std;

class CasqueBT : public SortieAudio {
public:
    void ouvrir() override { cout << "Casque Bluetooth connecté.\n"; }
    void jouer(const string& son) override { cout << "Casque BT diffuse : " << son << endl; }
    void fermer() override { cout << "Casque Bluetooth déconnecté.\n"; }
    ~CasqueBT() { cout << "Destruction CasqueBT\n"; }
};
