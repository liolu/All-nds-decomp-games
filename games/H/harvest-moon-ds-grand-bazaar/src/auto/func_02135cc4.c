#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
s32 func_02134d20();                             /* extern */
s32 func_021351a0();                         /* extern */
M2C_UNK func_021351c8();            /* extern */

void func_02135cc4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_020c6aa8();
    temp_r4 = func_02134d20(arg1);
    if (arg0 == func_021351a0(arg2)) {
        func_021351c8(arg2, 0);
    }
    func_02134d20(temp_r4);
    func_020c6abc(temp_r5);
}
