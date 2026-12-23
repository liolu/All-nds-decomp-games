#include "m2c.h"

M2C_UNK func_020072f0();        /* extern */

void func_ov009_020c821c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    func_020072f0(arg3, arg0 + 0x20, 0x14);
    func_020072f0(arg4, arg0 + 0x34, 0x14);
}
