#ifndef RAY_H
#define RAY_H

#include "vec3.h"

class ray {
public:
    point3 orig;  // Origin point
    vec3 dir;     // Direction vector

    ray() {}
    ray(const point3& origin, const vec3& direction)
        : orig(origin), dir(direction) {}

    // Get origin
    point3 origin() const { return orig; }
    
    // Get direction
    vec3 direction() const { return dir; }

    // Calculate position at distance t
    point3 at(double t) const {
        return orig + t*dir;
    }
};

#endif