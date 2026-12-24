/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_ov087_02221218();         /* extern */
void *func_ov087_02226c40();             /* extern */

void func_ov087_02226e50(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7_2;
    void *temp_r7;

    sp0     = arg1;
    temp_r4 = M2C_FIELD(func_ov087_02226c40(arg0 + 0x1C), s32 *, 0x2C);
    if ((temp_r4 != -1) && ((temp_r7 = func_ov087_02226c40(arg0 + 0x1C, sp0), func_02001970(&sp4, 0x64000),
                             (func_ov087_02221218(temp_r7 + 0x24, &sp4) != 0)) ||
                            (arg2 == 0))) {
        temp_r6   = arg0 + 0x3E0;
        temp_r7_2 = temp_r4 * 8;
        if (func_020a74d8(temp_r6 + temp_r7_2) != 0) {
            func_020a72ac(temp_r6 + temp_r7_2, 0);
        }
        if (temp_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x434)) {
            M2C_FIELD(arg0, s32 *, 0x434) = temp_r4;
        }
        M2C_FIELD(func_ov087_02226c40(arg0 + 0x1C, sp0), s32 *, 0x2C) = -1;
        M2C_FIELD(arg0, s32 *, 0x438)                                 = (s32) (M2C_FIELD(arg0, s32 *, 0x438) - 1);
    }
}
