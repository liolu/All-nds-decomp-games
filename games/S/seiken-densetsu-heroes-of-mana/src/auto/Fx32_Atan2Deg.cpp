/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx32 {
    s32 v;
    Fx32() {}
    Fx32(s32 a) {
        v = a;
    }
    Fx32 operator-(Fx32 b) const {
        Fx32 angle;
        angle.v = v - b.v;
        return angle;
    }
    void abs() {
        if (v < 0) {
            v = -v;
        }
    }
    Fx32 operator-() const {
        Fx32 angle;
        angle.v = -v;
        return angle;
    }
    Fx32 operator+(Fx32 b) const {
        Fx32 angle;
        angle.v = v + b.v;
        return angle;
    }
};

struct Vec2 {
    Fx32 x;
    Fx32 y;
    Vec2(const Fx32 &a, Fx32 b) {
        x = a;
        y = b;
    }
};

extern "C" s32 Vec2_Length(const Vec2 &);
extern "C" Fx32 Fx32_DivTo(const Fx32 &, s32);
extern "C" Fx32 Fx32_WrapDeg360(Fx32);
extern s32 gFx32SinTable[];

extern "C" Fx32 Fx32_Atan2Deg(Fx32 x, Fx32 y) {
    Fx32 angle;
    s32 lo;
    s32 hi;
    s32 mid;

    Fx32 scaledY(y.v << 4);
    Fx32 sine = Fx32_DivTo(scaledY, Vec2_Length(Vec2(Fx32(x.v << 4), scaledY)));
    if (sine.v < 0) {
        sine = -sine;
    }
    lo = 0;
    hi = 0x5A;
    do {
        mid = (lo + hi) / 2;
        if (gFx32SinTable[mid] < sine.v) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    } while (lo < hi);
    angle.v = lo << 16;
    if (y.v >= 0) {
        if (x.v < 0) {
            angle = Fx32(0xB40000) - angle;
        } else {
            angle = angle;
        }
    } else if (x.v < 0) {
        angle = Fx32(0xB40000) + angle;
    } else {
        angle = Fx32(0x1680000) - angle;
        angle = Fx32_WrapDeg360(angle);
    }
    return angle;
}
