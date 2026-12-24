#include "m2c.h"

M2C_UNK func_0205d7f8(M2C_UNK, s32, s32);           /* extern */
s32 func_02099bac(M2C_UNK, s32 *, s32);             /* extern */

void func_0205d790(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;

    if (func_02099bac(arg1, &sp4, 0x7E5D2B3F) == 0) {
        return;
    }
    if (func_02099bac(arg1, &sp0, 0x18A7F0FA) == 0) {
        return;
    }
    func_0205d7f8(arg0, sp0, sp4);
}
