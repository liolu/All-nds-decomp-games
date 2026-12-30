/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct Fx {
    s32 v;
};
struct Vec {
    Fx x;
    Fx y;
};
extern "C" s32 Fx32_Sqrt(s32);

extern "C" s32 Vec2_Length(const Vec &v) {
    s16 xh = v.x.v >> 16;
    u16 xl = v.x.v;
    s16 yh = v.y.v >> 16;
    u16 yl = v.y.v;
    s32 h  = xh * xh;
    s32 c  = xl * xh * 2;
    h += yh * yh;
    c += yl * yh * 2;
    return Fx32_Sqrt(h + (c >> 16));
}
