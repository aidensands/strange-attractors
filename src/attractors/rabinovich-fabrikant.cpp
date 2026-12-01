#include "rabinovich-fabrikant.hpp"
#include <cmath>

Vec3 RabinovichFabrikant::initialState() const
{
    return Vec3(-1.0f, 0.0f, 0.5f);
}

Vec3 RabinovichFabrikant::derivative(const Vec3 &currentPosition) const
{
    // Rabinovich-Fabrikant system:
    //   dx/dt = y*(z - 1 + x^2) + gamma*x
    //   dy/dt = x*(3z + 1 - x^2) + gamma*y
    //   dz/dt = -2*z*(alpha + x*y)

    float x2 = powf(currentPosition.x, 2.0f);

    float dx = currentPosition.y * (currentPosition.z - 1.0f + x2) + gamma * currentPosition.x;
    float dy = currentPosition.x * (3.0f * currentPosition.z + 1.0f - x2) + gamma * currentPosition.y;
    float dz = -2.0f * currentPosition.z * (alpha + currentPosition.x * currentPosition.y);

    return Vec3(dx, dy, dz);
}

Vec3 RabinovichFabrikant::getCameraPosition() const
{
    return Vec3(6.0f, 6.0f, 4.0f);
}

Vec3 RabinovichFabrikant::getCameraTarget() const
{
    return Vec3(0.0f, 0.0f, 0.6f);
}

float RabinovichFabrikant::getParticleSize() const
{
    return 0.03f;
}

string RabinovichFabrikant::getName() const
{
    return "Rabinovich-Fabrikant";
}
