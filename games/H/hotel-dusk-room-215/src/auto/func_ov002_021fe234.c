#include "m2c.h"

s32 func_ov002_022010f8();
void func_02026b98();
s32 func_020264d8();
void func_02064dc4();
s32 func_ov002_021fe234(void *arg0) {
    s16 temp_r1;
    s32 temp_r0;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AE);
    switch (temp_r1) {
        default:
            break;
        case 0:
            if (func_ov002_022010f8((s32) arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x2AE) = 2;
            } else {
                M2C_FIELD(arg0, s16 *, 0x2AE) = 1;
            }
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
            M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x2AE) = 3;
            func_02026b98((s32) (arg0 + 0xC), 0x3C);
            func_020264d8((s32) (arg0 + 0xC), -1);
            break;
        case 3:
            temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r1_2;
            if (temp_r1_2 > 0) {
                M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
                func_02064dc4((s32) arg0);
                M2C_FIELD(arg0, s16 *, 0x2AE) = 4;
            }
            break;
        case 4:
            temp_r0                       = M2C_FIELD(arg0, s32 *, 0x2B4) + 1;
            M2C_FIELD(arg0, s32 *, 0x2B4) = temp_r0;
            if (temp_r0 > 0x78) {
                M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
                M2C_FIELD(arg0, s16 *, 0x2AC) = 4;
                M2C_FIELD(arg0, s16 *, 0x2AE) = 0;
            }
            break;
    }
    return 0;
}
