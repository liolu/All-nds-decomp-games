/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 NNSi_G2dFontGetTextHeight(s32, s32, s32);
extern s32 NNSi_G2dTextCanvasDrawTextAlign(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a5, s32 a6, s32 a7);
s32 NNSi_G2dTextCanvasDrawTextRect(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 r;
    if (a6 & 0x100) {
        r  = NNSi_G2dFontGetTextHeight(*(s32 *) (a0 + 4), *(s32 *) (a0 + 0xC), a7);
        a2 = a2 + (a4 - r);
    } else {
        if (a6 & 0x80) {
            r  = NNSi_G2dFontGetTextHeight(*(s32 *) (a0 + 4), *(s32 *) (a0 + 0xC), a7);
            a2 = a2 + ((a4 + 1) / 2 - (r + 1) / 2);
        }
    }
    return NNSi_G2dTextCanvasDrawTextAlign(a0, a1, a2, a3, a5, a6, a7);
}
