/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 sDirectionTable[];

u8 GetDirectionByAddXZ(s32 dx, s32 dz) {
    s32 zSign;
    s32 xSign;
    s32 idx;

    if (dx > 0) {
        xSign = 1;
    } else if (dx < 0) {
        xSign = 2;
    } else {
        xSign = 0;
    }
    if (dz > 0) {
        zSign = 1;
    } else {
        if (dz < 0) {
            zSign = 2;
        } else {
            zSign = 0;
        }
    }
    idx = xSign;
    idx += zSign * 3;
    return sDirectionTable[idx];
}
