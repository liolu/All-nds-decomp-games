#include "m2c.h"

void *func_01ffa3dc();            /* extern */
s32 func_01ffa770();                       /* extern */
s16 func_0207c8ec();                    /* extern */
void *func_02082028();                       /* extern */
s32 func_02084644();                                /* extern */
void *func_ov010_02229b00();                        /* extern */
extern M2C_UNK data_021021c4;
extern M2C_UNK data_021021d0;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

void func_02086208(M2C_UNK arg0) {
    s32 temp_r4;
    void *temp_r0;
    void *temp_r0_2;

    if (func_02084644() != 2) {
        return;
    }
    if (func_01ffa770(&data_021021d0) != 0) {
        return;
    }
    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    temp_r0       = func_01ffa3dc(&data_021021d0, arg0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021021c4;
        M2C_FIELD(temp_r0, s16 *, 0x34)   = 0xDE;
        M2C_FIELD(temp_r0, s16 *, 0x36)   = 1;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = (s32) (M2C_FIELD(func_ov010_02229b00(), u8 *, 0x1A) & 4);
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x40)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
        M2C_FIELD(temp_r0, s8 *, 0x4C)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x4D)    = 0;
        M2C_FIELD(temp_r0, s16 *, 0x4E)   = func_0207c8ec(0x2BF20, 0x3E8);
        temp_r0_2                         = func_02082028(0x12);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, s8 *, 0)     = 1;
            M2C_FIELD(temp_r0_2, s8 *, 1)     = 0;
            M2C_FIELD(temp_r0_2, u16 *, 2)    = 0U;
            M2C_FIELD(temp_r0_2, u16 *, 4)    = 0U;
            M2C_FIELD(temp_r0_2, s16 *, 6)    = 1;
            M2C_FIELD(temp_r0_2, s16 *, 8)    = 0;
            M2C_FIELD(temp_r0_2, s16 *, 0xA)  = 1;
            M2C_FIELD(temp_r0_2, s16 *, 0xC)  = 1;
            M2C_FIELD(temp_r0_2, s16 *, 0xE)  = 0;
            M2C_FIELD(temp_r0_2, s16 *, 0x10) = 0;
            M2C_FIELD(temp_r0_2, u16 *, 2)    = (u16) M2C_FIELD(temp_r0_2, u16 *, 4);
        }
        M2C_FIELD(temp_r0, void **, 0x50) = temp_r0_2;
        M2C_FIELD(temp_r0_2, s16 *, 0xE)  = 0x7F;
        M2C_FIELD(temp_r0_2, s16 *, 0x10) = 0x7F;
        M2C_FIELD(temp_r0_2, s16 *, 0xC)  = 0;
        M2C_FIELD(temp_r0_2, u16 *, 2)    = (u16) M2C_FIELD(temp_r0_2, u16 *, 4);
    }
    data_027e01d8 = temp_r4;
}
