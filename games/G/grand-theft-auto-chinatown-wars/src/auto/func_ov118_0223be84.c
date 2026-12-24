/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02056074();
s32 func_020b67b0();
s32 func_020b75ac();
extern M2C_UNK data_021ec8b0;

void func_ov118_0223be84(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0_3;
    s32 temp_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_4;
    void *temp_r0_5;

    if (func_02056074(arg1) != 0) {
        temp_r0                        = (void *) func_02056074(arg1);
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0, u8 *, 0x12) & 3) | ((u32) (arg3 << 0x1C) >> 0x1A));
    }
    temp_r0_2 = M2C_FIELD(arg1, void **, 8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3) | ((u32) (arg4 << 0x1C) >> 0x1A));
    }
    temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x84);
    if (temp_r0_3 != 0) {
        temp_r1   = func_020b75ac((s32) &data_021ec8b0, func_020b67b0(temp_r0_3)) * 4;
        temp_r0_4 = M2C_FIELD((arg2 + temp_r1), void **, 0xCC);
        if (temp_r0_4 != NULL) {
            M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3) | ((u32) (arg4 << 0x1C) >> 0x1A));
        }
        temp_r0_5 = M2C_FIELD((arg2 + temp_r1), void **, 0xE4);
        if (temp_r0_5 != NULL) {
            M2C_FIELD(temp_r0_5, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_5, u8 *, 0x12) & 3) | ((u32) (arg4 << 0x1C) >> 0x1A));
        }
    }
}
