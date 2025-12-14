#include "libmath.h"

static const double
C2 = 0x1.ffff5cp-2f,
C4 = 0x1.5568aap-5f,
C6 = 0x1.637e8cp-10f;

float __cosdf(float y) {
    float y2 = y*y;
    float y4 = y2*y2;

    float s1 = 1 - C2*y2;
    float s2 = C4 - C6*y2;

    return s1 + s2*y4;
}
