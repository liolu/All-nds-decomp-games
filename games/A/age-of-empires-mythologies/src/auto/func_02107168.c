/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021063d0();                            /* extern */
M2C_UNK func_021063ec();               /* extern */
M2C_UNK func_0210642c();                            /* extern */
M2C_UNK func_0210644c();                            /* extern */
s32 func_02106e50();                                /* extern */
s32 func_02106f4c();                        /* extern */

s32 func_02107168(void) {
    s32 temp_r0;
    s32 var_r5;

    func_0210642c();
    func_021063d0();
    func_021063ec(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_02106f4c(func_02106e50(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_0210644c();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
