#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_0203366c();                    /* extern */
s32 func_02040ed0();                         /* extern */
s32 func_ov002_021c86e8();                       /* extern */
s32 func_ov002_021c8780();                   /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021c8c00(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        return;
    }
    if (func_02040ed0(arg1) == 0) {
        return;
    }
    if (func_0203366c(data_020f57c0, 4) == 0) {
        var_r0 = 0x1C;
    } else {
        var_r0 = 0x1D;
    }
    temp_r7 = func_ov002_021c8780(var_r0);
    temp_r6 = func_ov002_021c86e8(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r5 = func_ov002_021c8fa0(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) =
        func_020293e4(temp_r6, temp_r7, temp_r7 + 1, temp_r5 + 8, func_ov002_021c8fb0(arg0), 5, 0, 0);
}
