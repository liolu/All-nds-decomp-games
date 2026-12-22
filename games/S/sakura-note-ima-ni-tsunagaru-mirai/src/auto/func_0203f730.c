#include "m2c.h"

M2C_UNK func_0201a2bc();                 /* extern */
u32 func_0201a2d4();                     /* extern */
s32 func_0203dbbc();          /* extern */
M2C_UNK func_0203dcdc();           /* extern */
M2C_UNK func_0203dd30();           /* extern */
s32 func_020405d4();                          /* extern */
extern M2C_UNK data_021bca48;

u32 func_0203f730(void *arg0) {
    s32 temp_r0_5;
    s32 temp_r1_2;
    u16 temp_r1;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;

    temp_r1   = M2C_FIELD(arg0, u16 *, 0x10);
    temp_r0_4 = (u32) (temp_r1 << 0x1F) >> 0x1F;
    if (temp_r0_4 == 0) {
        return temp_r0_4;
    }
    temp_r0_3 = (u32) (temp_r1 << 0x1D) >> 0x1F;
    if (temp_r0_3 == 0) {
        return temp_r0_3;
    }
    if (((u32) (temp_r1 << 0x1B) >> 0x1F) == 0) {
        temp_r0_2 = (u32) (temp_r1 << 0x1C) >> 0x1F;
        if (temp_r0_2 == 0) {
            return temp_r0_2;
        }
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC0);
    if ((temp_r1_2 != M2C_FIELD(arg0, s32 *, 0xC4)) || ((s32) M2C_FIELD(arg0, s32 *, 0xBC) >= 0)) {
        M2C_FIELD(arg0, s32 *, 0xC4) = temp_r1_2;
        if ((s32) M2C_FIELD(arg0, s32 *, 0xBC) >= 0) {
            func_0203dd30(&data_021bca48, arg0);
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0xBC);
            M2C_FIELD(arg0, s32 *, 0xBC) = -1;
        }
        temp_r0_5 = func_0203dbbc(&data_021bca48, arg0, (u16) M2C_FIELD(arg0, s32 *, 0xC0));
        if (temp_r0_5 != 0) {
            func_0201a2bc(arg0 + 0x108, temp_r0_5);
        }
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        func_0203dcdc(&data_021bca48, arg0);
    }
    temp_r0 = (u32) (M2C_FIELD(arg0, u16 *, 0x10) << 0x1A) >> 0x1F;
    if (temp_r0 != 1) {
        return temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0xC8) + func_020405d4(arg0));
    return func_0201a2d4(arg0 + 0x108, M2C_FIELD(arg0, s32 *, 0xB8));
}
