#include "dadras.hpp"
#include <cmath>

Vec3 Dadras::initialState() const
{
    return Vec3(1.0f, 1.0f, 1.0f);
}

Vec3 Dadras::derivative(const Vec3 &currentPosition) const
{
    // Dadras system:
    //   dx/dt = y - a*x + b*y*z
    //   dy/dt = c*y - x*z + z
    //   dz/dt = d*x*y - e*z

    float dx = currentPosition.y - a * currentPosition.x + b * currentPosition.y * currentPosition.z;
    float dy = c * currentPosition.y - currentPosition.x * currentPosition.z + currentPosition.z;
    float dz = d * currentPosition.x * currentPosition.y - e * currentPosition.z;

    return Vec3(dx, dy, dz);
}

Vec3 Dadras::getCameraPosition() const
{
    return Vec3(25.0f, 25.0f, 25.0f);
}

Vec3 Dadras::getCameraTarget() const
{
    return Vec3(0.0f, 0.0f, 0.0f);
}

float Dadras::getParticleSize() const
{
    return 0.15f;
}

string Dadras::getName() const
{
    return "Dadras";
}
