#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_02058518();                            /* extern */
M2C_UNK func_0205880c();             /* extern */
M2C_UNK func_0205896c();                      /* extern */

void func_ov002_020e0ef0(void *arg0, M2C_UNK arg1) {
    void **temp_r0_2;
    void *temp_r0;

    temp_r0 = func_0204e330(0x60);
    if (temp_r0 != NULL) {
        func_02058518();
    }
    func_0205880c(temp_r0, arg1);
    func_0205896c(temp_r0);
    M2C_FIELD(temp_r0, s8 *, 0x5C)  = 1;
    M2C_FIELD(temp_r0, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r0, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0x1000;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0x1000;
    M2C_FIELD(temp_r0, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r0, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0x20000;
    M2C_FIELD(temp_r0, s16 *, 0x1C) = 1;
    M2C_FIELD(temp_r0, u8 *, 0x5F)  = (u8) (M2C_FIELD(temp_r0, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0xF0000;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0xB4000;
    temp_r0_2                       = M2C_FIELD(temp_r0, void ***, 0x24);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x10)(temp_r0_2, 0x17);
    M2C_FIELD(arg0, void **, 0x3C) = temp_r0;
}
