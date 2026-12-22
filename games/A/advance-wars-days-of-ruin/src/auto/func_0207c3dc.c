#include "m2c.h"

M2C_UNK func_01ffa8bc();                 /* extern */
void *func_0209ccb8();            /* extern */
extern M2C_UNK func_0207c39c;

void func_0207c3dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0                         = func_0209ccb8(&func_0207c39c, 2);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x40) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x50) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    func_01ffa8bc(temp_r0, 0xFF02);
}
