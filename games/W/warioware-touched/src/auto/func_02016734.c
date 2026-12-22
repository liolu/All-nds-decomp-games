/* compiler: 1.2/base */
#include "m2c.h"

void func_02016734(s32 arg0, void *arg1, void *arg2) {
    void *temp_lr;

    temp_lr                   = M2C_FIELD(arg1, void **, 0xC);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(temp_lr, u8 *, 0);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(temp_lr, u8 *, 1);
    M2C_FIELD(arg2, s32 *, 0xC) =
        (s32) ((M2C_FIELD(temp_lr, u8 *, 0) - M2C_FIELD(temp_lr, u8 *, 2)) - M2C_FIELD(temp_lr, u8 *, 3));
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) M2C_FIELD(temp_lr, u8 *, 1);
    M2C_FIELD(arg2, s32 *, 0x14) = 0;
    M2C_FIELD(arg2, s32 *, 0x18) = (s32) M2C_FIELD(temp_lr, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_lr, u8 *, 2);
    M2C_FIELD(arg2, s32 *, 0x20) = (s32) M2C_FIELD(temp_lr, u8 *, 3);
    M2C_FIELD(arg2, s32 *, 0)    = 0;
}
