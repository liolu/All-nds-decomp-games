#include "m2c.h"

s32 func_ov002_021978a8();          /* extern */
s32 func_ov002_0219790c();          /* extern */

s32 func_ov002_02197868(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            var_r3 = func_ov002_0219790c(arg0, arg2);
            break;
        case 1:
            var_r3 = func_ov002_021978a8(arg0, arg2);
            break;
    }
    return var_r3;
}
