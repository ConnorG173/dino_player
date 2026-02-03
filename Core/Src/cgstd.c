#include "cgstd.h"

ui32 uiclamp(ui32 in, ui32 upper, ui32 lower)
{
    if (in < lower) {return lower;}
    if (in > upper) {return upper;}
    return in;
}
i32 iclamp(i32 in, i32 upper, i32 lower)
{
    if (in < lower) {return lower;}
    if (in > upper) {return upper;}
    return in;
}
float fpclamp(float in, float upper, float lower)
{
    if (in < lower) {return lower;}
    if (in > upper) {return upper;}
    return in;
}
bool is_near(float x, float y, float tol)
{
    if (fabs(x - y) < tol) {return true;}
    return false;
}
bool is_equal(float x, float y) //generic tolerance 0.0001
{
    return is_near(x, y, 0.0001);
}