#include "m2c.h"

M2C_UNK func_01ffa8bc();                 /* extern */
void *func_0209ccb8();            /* extern */
extern M2C_UNK func_0207c5d0;

void func_0207c650(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    void *temp_r0;

    temp_r0                         = func_0209ccb8(&func_0207c5d0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) (arg2 + (arg1 << 0xD));
    M2C_FIELD(temp_r0, s32 *, 0x40) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x50) = (s32) arg4;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
    func_01ffa8bc(temp_r0, 0xFF02);
}
