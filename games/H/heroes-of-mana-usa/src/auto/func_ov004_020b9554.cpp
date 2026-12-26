/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
struct Fx {
    s32 v;
};
struct Vec {
    Fx x;
    Fx y;
    Fx z;
};
extern "C" s32 func_ov004_020b914c(s32);
extern "C" s32 func_ov004_020b9554(const Vec &v) {
    s16 xh = v.x.v >> 16;
    u16 xl = v.x.v;
    s32 h  = xh * xh;
    s32 c  = xl * xh * 2;
    s16 yh = v.y.v >> 16;
    u16 yl = v.y.v;
    h += yh * yh;
    c += yl * yh * 2;
    s16 zh = v.z.v >> 16;
    u16 zl = v.z.v;
    h += zh * zh;
    c += zl * zh * 2;
    return func_ov004_020b914c(h + (c >> 16));
}
