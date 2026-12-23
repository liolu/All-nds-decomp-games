/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e170();                            /* extern */
M2C_UNK func_0201e198();                         /* extern */
s32 func_0201e230();            /* extern */
s32 func_0201e4dc();                   /* extern */

s32 func_0201e2ec(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    func_0201e170();
    sp4 = 0;
    if (func_0201e230(arg0, 0x28C, &sp4, 4) == 0) {
        var_r7 = -1;
    } else {
        sp0 = 0;
        if (func_0201e230(arg0, 0x1126, &sp0, 4) == 0) {
            var_r7 = -1;
        } else {
            var_r4 = 1;
            if ((sp4 != 0x0D25DF01) && (sp4 != 0x0D25DF00)) {
                var_r4 = 0;
            }
            var_r5 = 1;
            if ((sp0 != 0x0D25DF01) && (sp0 != 0x0D25DF00)) {
                var_r5 = 0;
            }
            if ((var_r4 == 0) && (sp4 != 0x491FFDFF)) {
                var_r7 = func_0201e4dc(arg0, 0x491FFDFF, 0x28C);
            } else if ((var_r5 == 0) && (sp0 != 0x491FFDFF)) {
                var_r7 = func_0201e4dc(arg0, 0x491FFDFF, 0x1126);
            } else {
                var_r7 = 0;
            }
            if ((var_r4 != 0) || (var_r5 != 0)) {
                var_r7 = 1;
            }
        }
    }
    func_0201e198(arg0);
    return var_r7;
}
