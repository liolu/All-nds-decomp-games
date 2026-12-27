#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_0203366c();                    /* extern */
s32 func_02040e78();                         /* extern */
s32 func_ov002_021c86e8();                       /* extern */
s32 func_ov002_021c8780();                   /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */
extern s32 data_020f57c0;

void func_ov002_021c8a84(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    if (func_02040e78(arg1) == 0) {
        return;
    }
    if (func_0203366c(data_020f57c0, 0) == 0) {
        var_r0 = 0xE;
    } else {
        var_r0 = 6;
    }
    temp_r6 = func_ov002_021c8780(var_r0);
    temp_r5 = func_ov002_021c86e8(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4 = func_ov002_021c8fa0(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) =
        func_020293e4(temp_r5, temp_r6, temp_r6 + 1, temp_r4 + 8, func_ov002_021c8fb0(arg0), 5, 0, 0);
}
