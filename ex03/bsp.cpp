#include "Point.hpp"

static Fixed area(Point const a, Point const b, Point const c)
{
    return Fixed(
        (a.getX().toFloat() * (b.getY().toFloat() - c.getY().toFloat()) +
         b.getX().toFloat() * (c.getY().toFloat() - a.getY().toFloat()) +
         c.getX().toFloat() * (a.getY().toFloat() - b.getY().toFloat())) / 2.0f
    );
}

static float absFloat(float x)
{
    if (x < 0)
        return -x;
    return x;
}

static float triangleArea(Point const a, Point const b, Point const c)
{
    return absFloat(
        (a.getX().toFloat() * (b.getY().toFloat() - c.getY().toFloat()) +
         b.getX().toFloat() * (c.getY().toFloat() - a.getY().toFloat()) +
         c.getX().toFloat() * (a.getY().toFloat() - b.getY().toFloat())) / 2.0f
    );
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    float A = triangleArea(a, b, c);
    float A1 = triangleArea(point, b, c);
    float A2 = triangleArea(a, point, c);
    float A3 = triangleArea(a, b, point);

    if (A1 == 0 || A2 == 0 || A3 == 0)
        return false;

    return (A == A1 + A2 + A3);
}