#include "SortieAudio.h"
#include "HautParleur.h"
#include "CasqueBT.h"
#include "SortieHDMI.h"
#include <iostream>
using namespace std;

void tester(SortieAudio* sortie) {
    sortie->ouvrir();
    sortie->jouer("Musique.mp3");
    sortie->fermer();
}

int main() {
    SortieAudio* peripheriques[] = {
        new HautParleur(),
        new CasqueBT(),
        new SortieHDMI()
    };

    for (auto s : peripheriques) {
        tester(s);
        cout << "------------------\n";
    }

    for (auto s : peripheriques) delete s;
    return 0;
}
