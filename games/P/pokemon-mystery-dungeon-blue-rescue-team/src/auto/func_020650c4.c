/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02065174();                /* extern */
s32 func_0206517c();                /* extern */
s32 func_020651a4();                /* extern */
s32 func_02065224();                /* extern */
s32 func_0206527c();                /* extern */

s32 func_020650c4(u32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
        case 1:
            var_r3 = func_0206527c(arg1, arg2);
            break;
        case 7:
            var_r3 = func_02065224(arg1, arg2);
            break;
        case 3:
            var_r3 = func_020651a4(arg1, arg2);
            break;
        case 5:
            var_r3 = func_0206517c(arg1, arg2);
            break;
        case 10:
            var_r3 = func_02065174(arg1, arg2);
            break;
    }
    return var_r3;
}
