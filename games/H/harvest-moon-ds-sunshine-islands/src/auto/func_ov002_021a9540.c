#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02074f5c(); /* extern */
s32 func_ov002_021a7ab8();                   /* extern */
s32 func_ov002_021a9840();                   /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
s32 func_ov002_021ab268();                          /* extern */

s32 func_ov002_021a9540(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK var_r6;
    s32 temp_r5;
    s32 var_r4;

    if (func_ov002_021a9840(arg1) != 0) {
        return 0;
    }
    var_r6 = 0;
    switch (arg2) {                                 /* irregular */
        case 2:
            var_r6 = 0x43;
            break;
        case 0:
            var_r6 = 0x42;
            break;
        case 1:
            var_r6 = 0x41;
            break;
    }
    var_r4 = func_02029168(0x14);
    if (var_r4 != 0) {
        func_ov002_021aadb4();
        temp_r5 = func_ov002_021ab268();
        var_r4  = func_02074f5c(var_r4, temp_r5, var_r6, 0x40, 0x15, func_ov002_021a7ab8(arg0) + 0x10, 6, 0, 1);
    }
    return var_r4;
}
