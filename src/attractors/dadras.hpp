#pragma once

#include "attractor.hpp"
#include "vec3.hpp"
#include <iostream>

using namespace std;

class Dadras : public Attractor
{
    public:
        Dadras(float a = 3.0f, float b = 2.7f, float c = 1.7f, float d = 2.0f, float e = 9.0f)
        : a(a), b(b), c(c), d(d), e(e)
        {
            cout << "Spawned Dadras Chaotic System!" << endl;
        }
        Vec3 derivative(const Vec3 &currentPosition) const override;
        Vec3 initialState() const override;
        Vec3 getCameraPosition() const override;
        Vec3 getCameraTarget() const override;
        float getParticleSize() const override;
        string getName() const override;

    private:
        float a;
        float b;
        float c;
        float d;
        float e;
};
