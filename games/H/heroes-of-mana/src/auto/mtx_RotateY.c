/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern const s16 data_02030644[];
void mtx_RotateY(s32 *m, s32 ang) {
    s32 idx = (ang >> 4) * 2;
    s32 c;
    s32 s = data_02030644[idx];
    c     = data_02030644[(u32) (idx + 1)];
    m[0]  = c;
    m[1]  = 0;
    m[2]  = -s;
    m[3]  = 0;
    m[4]  = 0x1000;
    m[5]  = 0;
    m[6]  = s;
    m[7]  = 0;
    m[8]  = c;
    m[9]  = 0;
    m[10] = 0;
    m[11] = 0;
}
