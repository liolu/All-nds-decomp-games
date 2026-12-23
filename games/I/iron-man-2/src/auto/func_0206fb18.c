/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bf38();                    /* extern */
M2C_UNK func_0200bf60();                         /* extern */
s32 *func_0200c008();                            /* extern */
M2C_UNK func_0200c00c();               /* extern */
M2C_UNK func_0200c04c();                    /* extern */

void func_0206fb18(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (arg1 != 0x7FFFFFFF) {
        func_0200bf60(arg0 + 0x24);
        func_0200c00c(arg0 + 0x24, arg1, 0);
    } else if (arg2 != 0x7FFFFFFF) {
        func_0200bf38(arg0 + 0x24, arg2);
        func_0200c04c(arg0 + 0x24, 1);
    }
    var_r4 = arg0;
    if (arg0 != 0) {
        var_r4 += 8;
    }
    *func_0200c008(arg0 + 0x24) = var_r4;
}
