/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_0201e548();                            /* extern */
M2C_UNK func_0201e5a4();               /* extern */
M2C_UNK func_0201e6f0();                            /* extern */
M2C_UNK func_0201e734();                            /* extern */
M2C_UNK func_0201e768();           /* extern */
M2C_UNK func_0201e7d8();                            /* extern */
extern M2C_UNK data_ov001_02162530;
extern M2C_UNK data_ov001_021834fc;

void func_ov001_020f9444(void) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
loop_1:
    temp_r4 = (var_r5 * 0x94C) + (s32) &data_ov001_021834fc;
    if (M2C_FIELD(temp_r4, s32 *, 0x934) != 0) {
        func_0201e734();
        func_0201e768(M2C_FIELD(temp_r4, s32 *, 0x948), (var_r5 << 8) + 0x7600, 0x100);
        func_0201e7d8();
        func_0201e548();
        func_0201e5a4(M2C_FIELD(temp_r4, s32 *, 0x93C) + 4,
                      (M2C_FIELD(&data_ov001_02162530, s32 *, 0) * var_r5) + M2C_FIELD(&data_ov001_02162530, s32 *, 4),
                      M2C_FIELD(temp_r4, s32 *, 0x938) - 4);
        func_0201e6f0();
        func_0200a438(M2C_FIELD(temp_r4, s32 *, 0x93C));
        func_0200a438(M2C_FIELD(temp_r4, s32 *, 0x948));
        M2C_FIELD(temp_r4, s32 *, 0x934) = 0;
        if (M2C_FIELD(temp_r4, s8 *, 0x930) == 1) {
            M2C_FIELD(temp_r4, s8 *, 0x930) = 2;
        }
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 4) {
        return;
    }
    goto loop_1;
}
