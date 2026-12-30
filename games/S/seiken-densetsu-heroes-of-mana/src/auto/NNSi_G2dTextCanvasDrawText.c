/* compiler: 1.2/sp3 */
#include "m2c.h"
void NNSi_G2dFontGetTextRect(s32 *, s32, s32, s32, s32);
void NNSi_G2dTextCanvasDrawTextAlign(s32 *, s32, s32, s32, s32, s32, s32);
void NNSi_G2dTextCanvasDrawText(s32 *obj, s32 x, s32 y, s32 c, s32 flags, s32 last) {
    s32 sz[3];
    NNSi_G2dFontGetTextRect(sz, obj[1], obj[2], obj[3], last);
    if (flags & 0x10) {
        x -= (sz[0] + 1) / 2;
    } else if (flags & 0x20) {
        x -= sz[0];
    }
    if (flags & 2) {
        y -= (sz[1] + 1) / 2;
    } else if (flags & 4) {
        y -= sz[1];
    }
    NNSi_G2dTextCanvasDrawTextAlign(obj, x, y, sz[0], c, flags, last);
}
