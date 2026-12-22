#include "m2c.h"

M2C_UNK func_0207df64();                            /* extern */
M2C_UNK func_0207df90();   /* extern */
M2C_UNK func_0207dff0();                            /* extern */
M2C_UNK func_0207e024();                            /* extern */
s32 func_0207ef70();                                /* extern */
s32 func_0207f13c();                        /* extern */

s32 func_0207f48c(void) {
    s32 temp_r0;
    s32 var_r5;

    func_0207dff0();
    func_0207df64();
    func_0207df90(0x44, 0x43, -1);
    var_r5 = 0;
loop_1:
    temp_r0 = func_0207f13c(func_0207ef70(), var_r5);
    if (temp_r0 != 1) {
        var_r5 += 1;
        if (var_r5 < 4) {
            goto loop_1;
        }
    }
    func_0207e024();
    if (temp_r0 == 1) {
        return 1;
    }
    return 0;
}
