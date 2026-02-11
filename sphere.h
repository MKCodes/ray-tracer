#ifndef SPHERE_H
#define SPHERE_H

#include "hittable.h"
#include "vec3.h"

class sphere : public hittable {
public:
    point3 center;
    double radius;

    sphere() {}
    sphere(point3 cen, double r) : center(cen), radius(r) {}

    bool hit(const ray& r, double t_min, double t_max, hit_record& rec) const override {
        vec3 oc = r.origin() - center;
        auto a = dot(r.direction(), r.direction());
        auto b = 2.0 * dot(oc, r.direction());
        auto c = dot(oc, oc) - radius*radius;
        auto discriminant = b*b - 4*a*c;

        if (discriminant < 0) return false;

        // Find nearest root in range [t_min, t_max]
        auto sqrtd = sqrt(discriminant);
        auto root = (-b - sqrtd) / (2.0*a);
        if (root < t_min || t_max < root) {
            root = (-b + sqrtd) / (2.0*a);
            if (root < t_min || t_max < root)
                return false;
        }

        // Fill in hit record
        rec.t = root;
        rec.p = r.at(rec.t);
        rec.normal = (rec.p - center) / radius;

        return true;
    }
};

#endif