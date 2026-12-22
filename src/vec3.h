#ifndef VEC3_H
#define VEC3_H

#include <cmath>
#include <iostream>

class vec3 {
    public:
        // fields
        double e[3];

        // constructors
        vec3(): e{0,0,0} {}
        vec3(double e0, double e1, double e2): e{e0,e1,e2} {}

        double x() const { return e[0]; }
        double y() const { return e[1]; }
        double z() const { return e[2]; }

        // operator overload
        vec3& operator*=(double t) {
            e[0] *= t;
            e[1] *= t;
            e[2] *= t;
            return *this;
        }

        vec3& operator/=(double t) {
            e[0] /= t;
            e[1] /= t;
            e[2] /= t;
        }

        // basic vector properties
        double length() const {
            return std::sqrt(length_squared());
        }

        double length_squared() const {
            // len(e)^2 = dot(e, e)
            return e[0]*e[0] + e[1]*e[1] + e[2]*e[2];
        }

};

#endif