#include "libmath.h"

float sinf(float x) {
    float y = x;
    union { float f; int i } u = { y };
    u.i &= 0x7fffffff; //abs
    if(u.f <= 0.0001) { return x; } // Tiny can get away with it
    if(u.f >= 0x7f800000) { return x-x; } // NaN / Inf

    if(u.f <= 8388607.5) { // Largest representable non-integer in f32
        // Wrap value
        const float MAGIC = 12582912.0; // 2^23 (big enough to exploit rounding errors)
        float xf = y * 0x1.45f306p-1f; // 2/pi
        union { float f; int i } u = { xf };
        int sign = 0x80000000 & u.i;
        u.i &= 0x7fffffff; //  abs
        u.f = u.f + MAGIC;
        int quad = u.i & 3; // Quadrant of value
        u.f = u.f - MAGIC; // I love IEEE-754 (rounding)
        u.i |= sign; // copy sign
        y -= u.f * 0x1.921fb6p0f; // pi/2
        
        // Evaluate
        switch(quad) {
            case 0: return __sindf(y);
            case 1: return __cosdf(y);
            case 2: return -__sindf(y);
            default: return -__cosdf(y);
        }
    } else { return 0.0; } //Too much
}
