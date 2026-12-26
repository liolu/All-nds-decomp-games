/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern void MTX_MultVec43(s32 *, void *, s32 *);
extern u8 *data_ov000_02051548;

s32 objZahyou2ScreenZahyou(s32 *p) {
    s32 out[3];
    p[0] = p[0] / 40;
    p[1] = p[1] / 40;
    p[2] = p[2] / 40;
    MTX_MultVec43(p, data_ov000_02051548 + 0x30c, out);
    p[0] = (-out[0] * *(s32 *) (data_ov000_02051548 + 0x49c)) / (out[2] * 10) + 0x80;
    p[1] = 0x60 - (-out[1] * *(s32 *) (data_ov000_02051548 + 0x49c)) / (out[2] * 10);
    p[2] = -out[2] / 1000;
    if (p[2] <= 0) {
        return 0;
    }
    if (p[0] < 0 || p[0] > 0xff || p[1] < 0 || p[1] > 0xbf) {
        return 0;
    }
    return 1;
}
