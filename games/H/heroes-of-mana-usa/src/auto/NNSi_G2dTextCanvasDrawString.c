/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NNS_G2dCharCanvasDrawChar(s32, void *, s32, s32, s32, s32);

void NNSi_G2dTextCanvasDrawString(void *textCanvas, s32 x, s32 y, s32 color, s32 str, s32 *nextPos) {
    s32 cursor;
    s32 hSpace;
    void *font;
    s32 (*splitChar)(s32 *);
    s32 charCode;
    s32 endPos;
    s32 penX;

    hSpace    = M2C_FIELD(textCanvas, s32 *, 8);
    font      = M2C_FIELD(textCanvas, void **, 4);
    cursor    = str;
    splitChar = M2C_FIELD(font, s32(**)(s32 *), 4);
    penX      = x;
    charCode  = splitChar(&cursor);
    if (charCode != 0) {
    loop_2:
        if (charCode != 0xA) {
            penX += NNS_G2dCharCanvasDrawChar(M2C_FIELD(textCanvas, s32 *, 0), font, penX, y, color, charCode);
            penX += hSpace;
            charCode = splitChar(&cursor);
            if (charCode != 0) {
                goto loop_2;
            }
        }
    }
    if (nextPos == NULL) {
        return;
    }
    if (charCode == 0xA) {
        endPos = cursor;
    } else {
        endPos = 0;
    }
    *nextPos = endPos;
}
