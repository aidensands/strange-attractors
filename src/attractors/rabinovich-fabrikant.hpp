#pragma once

#include "attractor.hpp"
#include "vec3.hpp"
#include <iostream>

using namespace std;

class RabinovichFabrikant : public Attractor
{
    public:
        RabinovichFabrikant(float alpha = 0.14f, float gamma = 0.10f)
        : alpha(alpha), gamma(gamma)
        {
            cout << "Spawned Rabinovich-Fabrikant Chaotic System!" << endl;
        }
        Vec3 derivative(const Vec3 &currentPosition) const override;
        Vec3 initialState() const override;
        Vec3 getCameraPosition() const override;
        Vec3 getCameraTarget() const override;
        float getParticleSize() const override;
        string getName() const override;

    private:
        float alpha;
        float gamma;
};
