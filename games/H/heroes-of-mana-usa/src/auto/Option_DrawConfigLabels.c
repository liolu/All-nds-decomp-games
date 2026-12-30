#include "m2c.h"

M2C_UNK Option_DrawMessage(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 data_ov115_020e9140;

void Option_DrawConfigLabels(s32 arg0) {
    data_ov115_020e9140 = 0x110;
    Option_DrawMessage(2, arg0 + 6, 0xA, 4, 0, 0);
    Option_DrawMessage(2, arg0 + 0xA, 0xB, 4, 0, 0);
    Option_DrawMessage(2, arg0 + 0xE, 0xC, 4, 0, 0);
    Option_DrawMessage(2, arg0 + 0x12, 0xD, 4, 0, 0);
}
