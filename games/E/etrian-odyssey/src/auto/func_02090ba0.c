#include "m2c.h"

M2C_UNK func_02017f28(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_02091c70(s32, u16);                        /* extern */
s32 func_02091de4(u16);                             /* extern */

void func_02090ba0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 < 0) {
        return;
    }
    if (func_02091c70(M2C_FIELD(arg0, s32 *, 0x164), (u16) arg1) != 2) {
        return;
    }
    if (func_02091de4((u16) arg1) == 0) {
        return;
    }
    func_02017f28(1, 0x13F2, arg2 + 0x1F, arg3 + 0x3B, 0x3F800000, 0, 0xB);
}
