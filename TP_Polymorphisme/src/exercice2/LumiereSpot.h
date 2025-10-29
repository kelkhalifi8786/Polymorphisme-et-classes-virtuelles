#pragma once
#include "Lumiere.h"
#include <cmath>
class LumiereSpot : public Lumiere {
    Vec3 position;
    Vec3 direction;
    float angle;
public:
    LumiereSpot(const Vec3& pos, const Vec3& dir, float ang)
        : position(pos), direction(dir), angle(ang) {}
    float intensite(const Vec3& point) override {
        float dx = point.x - position.x;
        float dy = point.y - position.y;
        float dz = point.z - position.z;
        float dist = sqrt(dx*dx + dy*dy + dz*dz);
        return dist < angle ? 1.0f / (1.0f + dist) : 0.0f;
    }
};

