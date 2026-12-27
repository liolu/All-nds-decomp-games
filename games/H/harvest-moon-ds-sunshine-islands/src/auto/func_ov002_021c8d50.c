#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_02031f0c();                        /* extern */
s32 func_0203366c();                    /* extern */
s32 func_02040f38();                         /* extern */
s32 func_ov002_021c86e8();                       /* extern */
s32 func_ov002_021c8780();                       /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021c8d50(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;

    temp_r0 = func_02040f38(arg1);
    temp_r6 = data_020f57c0;
    if (temp_r0 == 0xFF) {
        return;
    }
    if (func_02031f0c(temp_r6, temp_r0) == 0) {
        return;
    }
    if ((temp_r0 == 0xE) && (func_0203366c(temp_r6, 0) == 0)) {
        return;
    }
    if ((temp_r0 == 6) && (func_0203366c(temp_r6, 0) != 0)) {
        return;
    }
    temp_r7   = func_ov002_021c8780(temp_r0);
    temp_r6_2 = func_ov002_021c86e8(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r5   = func_ov002_021c8fa0(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) =
        func_020293e4(temp_r6_2, temp_r7, temp_r7 + 1, temp_r5 + 8, func_ov002_021c8fb0(arg0) + 0xC, 5, 0, 0);
}
