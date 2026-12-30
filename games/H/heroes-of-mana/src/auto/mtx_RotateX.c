/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern const s16 FX_SinCosTable_[];

void mtx_RotateX(s32 *m, s32 angle) {
    s32 idx = (angle >> 4) * 2;
    s32 s   = FX_SinCosTable_[idx];
    s32 c;
    m[0]  = 0x1000;
    m[1]  = 0;
    m[2]  = 0;
    c     = FX_SinCosTable_[(u32) (idx + 1)];
    m[3]  = 0;
    m[4]  = c;
    m[5]  = s;
    m[6]  = 0;
    m[7]  = -s;
    m[8]  = c;
    m[9]  = 0;
    m[10] = 0;
    m[11] = 0;
}
