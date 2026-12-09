/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern const s16 data_02032b88[];
void mtx_RotateZ(s32 *m, s32 ang) {
    s32 idx = (ang >> 4) * 2;
    s32 c;
    s32 s = data_02032b88[idx];
    c     = data_02032b88[(u32) (idx + 1)];
    m[0]  = c;
    m[1]  = s;
    m[2]  = 0;
    m[3]  = -s;
    m[4]  = c;
    m[5]  = 0;
    m[6]  = 0;
    m[7]  = 0;
    m[8]  = 0x1000;
    m[9]  = 0;
    m[10] = 0;
    m[11] = 0;
}
