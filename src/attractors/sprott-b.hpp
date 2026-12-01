#pragma once

#include "attractor.hpp"
#include "vec3.hpp"
#include <iostream>

using namespace std;

class SprottB : public Attractor
{
    public:
        SprottB(float a = 0.4f, float b = 1.2f, float c = 1.0f)
        : a(a), b(b), c(c)
        {
            cout << "Spawned Sprott B Chaotic System!" << endl;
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
};
