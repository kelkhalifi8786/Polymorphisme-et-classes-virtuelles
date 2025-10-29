#include <iostream>
#include <memory>
#include <vector>
#include "Plugin.h"
using namespace std;

int main() {

    vector<unique_ptr<Plugin>> plugins;


    plugins.push_back(Plugin::creerPlugin("correcteur"));
    plugins.push_back(Plugin::creerPlugin("traducteur"));
    plugins.push_back(Plugin::creerPlugin("analyseur"));

    string texte = "Ceci est un texte exemple.";

    cout << "Texte original : " << texte << endl;


    for (auto& p : plugins) {
        texte = p->traiter(texte);
    }

    cout << "Texte final : " << texte << endl;

    return 0;
}
