#include "m2c.h"

s32 _ZN13TownPartyDraw6getMinEii(s32, M2C_UNK);     /* extern */
s32 func_02069610(s32, M2C_UNK, M2C_UNK);           /* extern */

void func_0207c6ac(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x6F8) * 4)), s32 *, 0x6D0) = arg1;
    M2C_FIELD(arg0, s32 *, 0x6F8) = func_02069610(M2C_FIELD(arg0, s32 *, 0x6F8) + 1, 0, 7);
    M2C_FIELD(arg0, s32 *, 0x6F0) = _ZN13TownPartyDraw6getMinEii(M2C_FIELD(arg0, s32 *, 0x6F0) + 1, 7);
    M2C_FIELD(arg0, s32 *, 0x738) = -1;
    if (M2C_FIELD(arg0, s32 *, 0x708) == 4) {
        M2C_FIELD(arg0, s32 *, 0x708) = 1;
    }
}
