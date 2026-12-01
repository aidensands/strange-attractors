#include "fourwing.hpp"

Vec3 FourWing::derivative(const Vec3 &currentPosition) const
{
    float dx = (a * currentPosition.x) - (b * currentPosition.y * currentPosition.z); 
    float dy = (currentPosition.x * currentPosition.z) - (c * currentPosition.y);
    float dz = (k * currentPosition.x) - (d * currentPosition.z) + (currentPosition.x * currentPosition.y);

    return Vec3(dx, dy, dz);
}

Vec3 FourWing::initialState() const
{
    return Vec3(0.1f, 0.1f, 0.0f);
}

Vec3 FourWing::getCameraPosition() const
{
    return Vec3(5.0f, 5.0f, 5.0f);
}

Vec3 FourWing::getCameraTarget() const
{
    return Vec3(0.0f, 0.0f, 0.0f);
}

float FourWing::getParticleSize() const
{
    return 0.05;
}

string FourWing::getName() const
{
    return "Four-Wing";
}