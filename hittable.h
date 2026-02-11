#ifndef HITTABLE_H
#define HITTABLE_H

#include "ray.h"

// Structure to store hit information
struct hit_record {
    point3 p;       // Hit point
    vec3 normal;    // Normal at hit point
    double t;       // Distance along ray
};

// Abstract base class for anything a ray can hit
class hittable {
public:
    virtual ~hittable() = default;
    
    virtual bool hit(const ray& r, double t_min, double t_max, hit_record& rec) const = 0;
};

#endif