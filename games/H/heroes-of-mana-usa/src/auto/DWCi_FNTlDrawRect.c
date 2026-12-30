/* compiler: 1.2/sp3 */
#include "m2c.h"

void NNSi_G2dTextCanvasDrawText(s32, s32, s32, s32, s32, s32);

void DWCi_FNTlDrawRect(s32 text, s32 x, s32 y, s32 width, s32 height, s32 str) {
    NNSi_G2dTextCanvasDrawText(text + 0x20, x, y, width, height, str);
}
