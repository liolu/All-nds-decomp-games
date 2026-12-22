#include "m2c.h"

M2C_UNK func_02004d3c();                            /* extern */
M2C_UNK func_02004d70();               /* extern */
M2C_UNK func_02004ddc();                            /* extern */
M2C_UNK func_0207dacc();                    /* extern */

void func_0207da60(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg0;
    var_r5 = arg1;
    var_r4 = arg2;
    if ((var_r6 & 2) || (var_r5 & 2) || (var_r4 & 2)) {
        if (var_r4 == 0) {
            return;
        }
        do {
            func_0207dacc(var_r6, var_r5);
            var_r6 += 2;
            var_r5 += 2;
            var_r4 -= 2;
        } while (var_r4 != 0);
        return;
    }
    func_02004d3c();
    func_02004d70(var_r6, var_r5, var_r4);
    func_02004ddc();
}
