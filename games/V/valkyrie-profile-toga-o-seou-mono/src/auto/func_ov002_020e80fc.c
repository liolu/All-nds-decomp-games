/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

void *func_0204e330(M2C_UNK);                       /* extern */
M2C_UNK func_02058518();                            /* extern */
M2C_UNK func_0205880c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0205896c(void *);                      /* extern */

void func_ov002_020e80fc(s32 arg0, s32 arg1, s8 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r3;
    void *temp_r0;

    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x18) != 0) {
        return;
    }
    temp_r3                          = (arg1 * 0xC) + arg0;
    M2C_FIELD(temp_r3, s8 *, 0x10C)  = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x108) = arg4;
    temp_r0                          = func_0204e330(0x60);
    if (temp_r0 != NULL) {
        func_02058518();
    }
    func_0205880c(temp_r0, arg3);
    func_0205896c(temp_r0);
    M2C_FIELD(temp_r0, s8 *, 0x5C)                = 3;
    M2C_FIELD(temp_r0, u8 *, 0x5F)                = (u8) (M2C_FIELD(temp_r0, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0, s32 *, 0x48)               = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0x4C)               = 0x1000;
    M2C_FIELD(temp_r0, u8 *, 0x5F)                = (u8) (M2C_FIELD(temp_r0, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0, s32 *, 0x28)               = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C)               = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30)               = 0x20000;
    M2C_FIELD(temp_r0, s16 *, 0x1C)               = 0;
    M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x18) = temp_r0;
}
