/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
struct Fx {
    s32 v;
};
struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
};
extern "C" s32 Fx32_Sqrt(s32);
extern "C" s32 Vec3_Length(const Vec3fx &v) {
    s16 xh    = v.x.v >> 16;
    u16 xl    = v.x.v;
    s32 high  = xh * xh;
    s32 cross = xl * xh * 2;
    s16 yh    = v.y.v >> 16;
    u16 yl    = v.y.v;
    high += yh * yh;
    cross += yl * yh * 2;
    s16 zh = v.z.v >> 16;
    u16 zl = v.z.v;
    high += zh * zh;
    cross += zl * zh * 2;
    return Fx32_Sqrt(high + (cross >> 16));
}
