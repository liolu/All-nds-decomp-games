#include "m2c.h"

M2C_UNK Memo_InitTextStyle8(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK Memo_RenderStringObj(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *, s32, s32); /* extern */

void Memo_DrawTextObj0D(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp14[20];
    s32 var_r5;

    var_r5 = arg2;
    Memo_InitTextStyle8(sp14, 0xD);
    if (var_r5 >= 0xC8) {
        var_r5 -= 0xC8;
    }
    Memo_RenderStringObj(4, arg0, arg1, var_r5, arg3, arg4, sp14, arg5, 8);
}
