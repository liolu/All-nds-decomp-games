#include "m2c.h"

M2C_UNK Sally_MakeTextKeyLong(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK Sally_DrawSkanaTextToBg(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32, s32); /* extern */

void Sally_DrawUiMessage(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp14[20];

    Sally_MakeTextKeyLong(sp14, 0);
    Sally_DrawSkanaTextToBg(4, arg0, arg1, arg2, arg3, arg4, sp14, arg5, 2);
}
