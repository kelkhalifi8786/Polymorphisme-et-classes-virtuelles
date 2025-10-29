#pragma once
#include "Lumiere.h"
class LumiereDirectionnelle : public Lumiere {
    Vec3 direction;
    float couleur;
public:
    LumiereDirectionnelle(const Vec3& dir, float col) : direction(dir), couleur(col) {}
    float intensite(const Vec3& position) override { return couleur; }
};
