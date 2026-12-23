/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e170();                            /* extern */
M2C_UNK func_0201e198();                         /* extern */
s32 func_0201e230();            /* extern */
s32 func_0201e4dc();                   /* extern */

s32 func_0201e298(s32 arg0) {
    s32 sp0;
    s32 var_r5;

    func_0201e170();
    sp0 = 0;
    if (func_0201e230(arg0, 0, &sp0, 4) != 0) {
        if (sp0 == 0x0D25DF01) {
            var_r5 = 1;
        } else if (sp0 != 0x491FFDFF) {
            var_r5 = func_0201e4dc(arg0, 0x491FFDFF, 0);
        } else {
            var_r5 = 0;
        }
    } else {
        var_r5 = -1;
    }
    func_0201e198(arg0);
    return var_r5;
}
