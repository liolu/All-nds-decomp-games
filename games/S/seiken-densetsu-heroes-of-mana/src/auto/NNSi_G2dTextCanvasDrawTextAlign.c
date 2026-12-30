/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NNSi_G2dFontGetStringWidth(void **, s32, s32, s32);
s32 NNSi_G2dTextCanvasDrawString(void *, s32, s32, s32, s32, s32 *);

void NNSi_G2dTextCanvasDrawTextAlign(void *textCanvas, s32 x, s32 y, s32 areaWidth, s32 color, s32 flags, s32 str) {
    s32 cursor;
    s32 lineHeight;
    s32 lineX;
    s32 lineY;
    lineHeight = M2C_FIELD(textCanvas, s32 *, 0xC) + M2C_FIELD(*M2C_FIELD(textCanvas, void ***, 4), s8 *, 1);
    cursor     = str;
    lineY      = y;
    if (str == 0) {
        return;
    }
    do {
        lineX = x;
        if (flags & 0x800) {
            lineX = x + (areaWidth - NNSi_G2dFontGetStringWidth(M2C_FIELD(textCanvas, void ***, 4),
                                                                M2C_FIELD(textCanvas, s32 *, 8), cursor, 0));
        } else if (flags & 0x400) {
            lineX = x + ((areaWidth + 1) / 2 - (NNSi_G2dFontGetStringWidth(M2C_FIELD(textCanvas, void ***, 4),
                                                                           M2C_FIELD(textCanvas, s32 *, 8), cursor, 0) +
                                                1) /
                                                   2);
        }
        NNSi_G2dTextCanvasDrawString(textCanvas, lineX, lineY, color, cursor, &cursor);
        lineY += lineHeight;
    } while (cursor != 0);
}
