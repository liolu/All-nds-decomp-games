#include "m2c.h"

M2C_UNK Sally_MakeTextKeyShort(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK Sally_DrawSkanaTextToObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32); /* extern */

void Sally_DrawUnitNameSprites(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp10[20];

    Sally_MakeTextKeyShort(sp10, 2);
    Sally_DrawSkanaTextToObj(3, arg0, arg1, arg2, arg3, arg4, sp10, arg5);
}
