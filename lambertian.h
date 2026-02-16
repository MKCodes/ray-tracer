#ifndef LAMBERTIAN_H
#define LAMBERTIAN_H

#include "material.h"
#include "hittable.h"

vec3 random_in_unit_sphere();  // Forward declaration

class lambertian : public material {
public:
    color albedo;  // Surface color

    lambertian(const color& a) : albedo(a) {}

    bool scatter(const ray& r_in, const hit_record& rec, color& attenuation, ray& scattered) const override {
        auto scatter_direction = rec.normal + random_in_unit_sphere();
        
        // Catch degenerate scatter direction
        if (scatter_direction.near_zero())
            scatter_direction = rec.normal;
            
        scattered = ray(rec.p, scatter_direction);
        attenuation = albedo;
        return true;
    }
};

#endif