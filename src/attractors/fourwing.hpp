#pragma once

#include "attractor.hpp"

class FourWing : public Attractor
{
    public:
        FourWing() : a(4.0f), b(6.0f), c(10.0f), d(5.0f), k(1.0f)  {};
        Vec3 derivative(const Vec3 &currentPosition) const override;
        Vec3 initialState() const override;
        float getParticleSize() const override;
        Vec3 getCameraPosition() const override;
        Vec3 getCameraTarget() const override;
        string getName() const override;

    private:
        float a;
        float b;
        float c;
        float d;
        float k;
};