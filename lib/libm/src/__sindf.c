#include "libmath.h"

static const double
C3 = 0x1.5554fep-3f,
C5 = 0x1.10f2dcp-7f,
C7 = 0x1.95b32ep-13f;

float __sindf(float y) {
    float y2 = y*y;
    float y4 = y2*y2;

    float s1 = 1 - C3*y2;
    float s2 = C5 - C7*y2;

    return y * (s1 + s2*y4);
}
