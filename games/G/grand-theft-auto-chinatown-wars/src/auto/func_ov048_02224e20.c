/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ad9e8();
void func_020a8364();
s32 func_ov048_02224f04();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov048_02224e20(void *arg0) {
    s32 var_r0;
    u32 temp_r0;

    if (func_020ad9e8((s32) &data_021ec67c) > 0) {
        var_r0 = 2;
    } else {
        var_r0 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = var_r0;
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x6C);
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x28) = -1;
            if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
                func_020a8364((s32) &data_021ec7a8, 0x4C8, 0, 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                              /* extra? */ 1);
                M2C_FIELD(arg0, u8 *, 0x34) = 1U;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (func_ov048_02224f04((s32) (arg0 + 0x38)) * M2C_FIELD(arg0, s32 *, 0x64));
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) * 4);
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (func_ov048_02224f04((s32) (arg0 + 0x38)) * 4 * M2C_FIELD(arg0, s32 *, 0x64));
            break;
        case 4:
            if (func_ov048_02224f04((s32) (arg0 + 0x38)) >= 3) {
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0xC * M2C_FIELD(arg0, s32 *, 0x64));
            } else {
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) * 8);
            }
            break;
        case 5:
            if (func_ov048_02224f04((s32) (arg0 + 0x38)) >= 5) {
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) * 2);
            } else {
                M2C_FIELD(arg0, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x64);
            }
            break;
    }
    M2C_FIELD(arg0, s8 *, 0x35)  = 1;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x28));
}
