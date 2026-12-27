#include "m2c.h"

M2C_UNK func_021084b4();                            /* extern */
M2C_UNK func_021084e0();   /* extern */
M2C_UNK func_02108540();                            /* extern */
M2C_UNK func_02108574();                            /* extern */
s32 func_021094c0();                                /* extern */
s32 func_0210968c();                        /* extern */

s32 func_021099dc(void) {
    s32 temp_r0;
    s32 var_r5;

    func_02108540();
    func_021084b4();
    func_021084e0(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_0210968c(func_021094c0(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_02108574();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
