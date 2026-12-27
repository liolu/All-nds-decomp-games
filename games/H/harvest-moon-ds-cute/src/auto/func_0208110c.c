/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
s32 func_020b3668(s32, s32);
u16 func_02129928(s32, s32);
extern s16 data_021649dc[];
void func_0208110c(s32 a0, s32 a1, s32 a2, s32 a3, s16 *sn, s16 *cs) {
    s32 x0 = func_020b3668(a0, 0);
    s32 y0 = func_020b3668(a1, 0);
    s32 x1 = func_020b3668(a2, 0);
    s32 y1 = func_020b3668(a3, 0);
    u16 ang;
    if (y0 == y1 && x0 == x1) {
        *sn = 0;
        *cs = 0;
        return;
    }
    ang = func_02129928(y0 - y1, x0 - x1);
    {
        s16 a = data_021649dc[(ang >> 4) * 2 + 1];
        s16 b = data_021649dc[(ang >> 4) * 2];
        *sn   = a;
        *cs   = b;
    }
    if (*sn < 0 && (*sn & 0xfff)) {
        *sn ^= 0xfff;
    }
    if (*cs < 0 && (*cs & 0xfff)) {
        *cs ^= 0xfff;
    }
}
