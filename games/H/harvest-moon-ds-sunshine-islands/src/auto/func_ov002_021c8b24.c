#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_0203366c();                        /* extern */
s32 func_ov002_021c86e8();                       /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021c8b24(void *arg0, void *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    temp_r5 = data_020f57c0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        return;
    }
    if (func_0203366c(temp_r5, 2) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s8 *, 4) != func_0203366c(temp_r5, 0x244)) {
        return;
    }
    if (M2C_FIELD(arg1, s8 *, 5) != func_0203366c(temp_r5, 0x245)) {
        return;
    }
    temp_r6                      = func_ov002_021c86e8(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r5_2                    = func_ov002_021c8fa0(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = func_020293e4(temp_r6, 0x4C, 0x4A, temp_r5_2 + 8, func_ov002_021c8fb0(arg0) + 3, 5, 0, 0);
}
