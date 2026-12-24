#include "m2c.h"

void *func_020625e4();                              /* extern */
void *func_02062648(M2C_UNK);                       /* extern */

void func_02039af0(M2C_UNK arg0, void *arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020625e4();
    if (temp_r0 != NULL) {
        M2C_FIELD(arg1, u16 *, 0)   = (u16) M2C_FIELD(temp_r0, u16 *, 0);
        M2C_FIELD(arg1, u8 *, 2)    = (u8) M2C_FIELD(temp_r0, u8 *, 0x1F);
        M2C_FIELD(arg1, s32 *, 4)   = (s32) M2C_FIELD(temp_r0, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 8)   = (s32) M2C_FIELD(temp_r0, s32 *, 0x24);
        M2C_FIELD(arg1, u32 *, 0xC) = (u32) ((u32) (M2C_FIELD(temp_r0, s32 *, 0x28) << 0x15) >> 0x1F);
        return;
    }
    temp_r0_2 = func_02062648(arg0);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(arg1, u16 *, 0)   = (u16) M2C_FIELD(temp_r0_2, u16 *, 0);
        M2C_FIELD(arg1, u8 *, 2)    = (u8) M2C_FIELD(temp_r0_2, u8 *, 0xD);
        M2C_FIELD(arg1, s32 *, 4)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 8)   = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x14);
        M2C_FIELD(arg1, u32 *, 0xC) = (u32) ((u32) (M2C_FIELD(temp_r0_2, u8 *, 0xF) << 0x1C) >> 0x1F);
        return;
    }
    M2C_FIELD(arg1, u16 *, 0) = 0U;
    M2C_FIELD(arg1, u8 *, 2)  = 0U;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    M2C_FIELD(arg1, s32 *, 8) = 0;
}
