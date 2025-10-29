#pragma once
#include "Lumiere.h"
#include <cmath>
class LumierePonctuelle : public Lumiere {
    Vec3 position;
    float attenuation;
public:
    LumierePonctuelle(const Vec3& pos, float att) : position(pos), attenuation(att) {}
    float intensite(const Vec3& point) override {
        float dx = point.x - position.x;
        float dy = point.y - position.y;
        float dz = point.z - position.z;
        float dist = sqrt(dx*dx + dy*dy + dz*dz);
        return 1.0f / (1.0f + attenuation * dist);
    }
};
