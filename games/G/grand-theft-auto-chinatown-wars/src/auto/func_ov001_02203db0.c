/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_022157c4();
s32 func_ov001_02214bf8();
s32 func_ov001_022164d8();
extern M2C_UNK data_ov001_02218dd8;
extern s32 data_ov001_0221d7e4;
extern M2C_UNK func_ov001_02203e68;

void func_ov001_02203db0(s8 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;

    temp_r0                                  = func_ov001_022157c4(0xC, 4);
    data_ov001_0221d7e4                      = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 8)              = arg0;
    M2C_FIELD(data_ov001_0221d7e4, s32 *, 4) = func_ov001_02214bf8(0, 0x47);
    temp_r0_2                                = M2C_FIELD(data_ov001_0221d7e4, s32 *, 4);
    M2C_FIELD(temp_r0_2, u16 *, 4)           = (u16) (0x400 | (M2C_FIELD(temp_r0_2, u16 *, 4) & 0xFFFFF3FF));
    temp_r0_3                                = M2C_FIELD(data_ov001_0221d7e4, s32 *, 4);
    M2C_FIELD(temp_r0_3, s32 *, 0)           = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0) & 0xFFFFF3FF);
    M2C_FIELD(temp_r0_3, u16 *, 4) =
        (u16) ((*(u8 *) ((s8 *) &data_ov001_02218dd8 + arg0) << 0xC) | (M2C_FIELD(temp_r0_3, u16 *, 4) & 0xFFFF0FFF));
    temp_r2                                  = M2C_FIELD(data_ov001_0221d7e4, s32 *, 4);
    *(M2C_UNK *) temp_r2                     = (s32) (0xE6008B | (*(M2C_UNK *) temp_r2 & 0xFE00FF00));
    M2C_FIELD(data_ov001_0221d7e4, s32 *, 0) = func_ov001_022164d8(1, (s32) &func_ov001_02203e68, 0, 0x78);
}
