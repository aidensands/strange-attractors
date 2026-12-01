#include "sprott-b.hpp"
#include <cmath>

Vec3 SprottB::initialState() const
{
    return Vec3(0.1f, 0.1f, 0.1f);
}

Vec3 SprottB::derivative(const Vec3 &currentPosition) const
{
    // Sprott B system:
    //   dx/dt = a*y*z
    //   dy/dt = x - b*y
    //   dz/dt = c - x*y

    float dx = a * currentPosition.y * currentPosition.z;
    float dy = currentPosition.x - b * currentPosition.y;
    float dz = c - currentPosition.x * currentPosition.y;

    return Vec3(dx, dy, dz);
}

Vec3 SprottB::getCameraPosition() const
{
    return Vec3(8.0f, 8.0f, 8.0f);
}

Vec3 SprottB::getCameraTarget() const
{
    return Vec3(0.0f, 0.0f, 0.0f);
}

float SprottB::getParticleSize() const
{
    return 0.08f;
}

string SprottB::getName() const
{
    return "Sprott B";
}
