#ifndef PLUGIN_H
#define PLUGIN_H

#include <string>
#include <memory> // pour unique_ptr
using namespace std;

class Plugin {
public:
    virtual string traiter(const string& texte) = 0;
    virtual ~Plugin() = default;

    static unique_ptr<Plugin> creerPlugin(const string& nom);
};

#endif
