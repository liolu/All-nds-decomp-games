#include "m2c.h"

s32 func_02057d4c();                                /* extern */
s32 func_02057d74();                             /* extern */
M2C_UNK func_020587ec(); /* extern */
s32 func_0205a4d0();       /* extern */
s32 func_0205a8ac();                    /* extern */
M2C_UNK func_0206dd24();          /* extern */
extern M2C_UNK data_021c1a60;

s32 func_0205a568(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK saved_reg_r7;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r7;

    var_r7 = saved_reg_r7;
    var_r6 = 0;
    if (arg3 != 0) {
        func_0206dd24(&data_021c1a60, 0);
    }
    func_020587ec(arg0, &sp4, &sp0);
    do {
        temp_r0 = func_0205a4d0(arg0, arg1, 0);
        if ((temp_r0 != 0) && (func_02057d4c() == 0) && (func_02057d74(temp_r0) == 0)) {
            temp_r0_2 = func_0205a8ac(arg0, temp_r0);
            if (temp_r0_2 <= arg2) {
                if (var_r6 == 0) {
                    var_r7 = temp_r0_2;
                    var_r6 = temp_r0;
                } else if (temp_r0_2 < var_r7) {
                    var_r7 = temp_r0_2;
                    var_r6 = temp_r0;
                }
            }
        }
    } while (temp_r0 != 0);
    return var_r6;
}
