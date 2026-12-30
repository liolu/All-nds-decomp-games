#include "m2c.h"

s32 Option_DrawMessage(s32, s32, s32, s32, s32, s32);
extern s32 sOptionWork;

void Option_DrawConfigLabels(s32 rowOffset) {
    sOptionWork = 0x110;
    Option_DrawMessage(2, rowOffset + 6, 0xA, 4, 0, 0);
    Option_DrawMessage(2, rowOffset + 0xA, 0xB, 4, 0, 0);
    Option_DrawMessage(2, rowOffset + 0xE, 0xC, 4, 0, 0);
    Option_DrawMessage(2, rowOffset + 0x12, 0xD, 4, 0, 0);
}
