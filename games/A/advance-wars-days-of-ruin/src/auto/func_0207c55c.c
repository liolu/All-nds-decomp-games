#include "m2c.h"

M2C_UNK func_01ffa8bc();                 /* extern */
void *func_0209ccb8();            /* extern */
extern M2C_UNK func_0207c4b4;
extern M2C_UNK func_0207c4ec;

void func_0207c55c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *var_r0;

    if (!(arg2 & 3) && !(arg1 & 3)) {
        var_r0 = func_0209ccb8(&func_0207c4b4, 0);
    } else {
        var_r0 = func_0209ccb8(&func_0207c4ec, 0);
    }
    M2C_FIELD(var_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(var_r0, s32 *, 0x44) = arg1;
    M2C_FIELD(var_r0, s32 *, 0x40) = arg2;
    M2C_FIELD(var_r0, s32 *, 0x50) = arg3;
    M2C_FIELD(var_r0, s32 *, 0x48) = 0;
    M2C_FIELD(var_r0, s32 *, 0x4C) = 0;
    func_01ffa8bc(var_r0, 0xFF02);
}
