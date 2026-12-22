#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                     /* extern */
s32 func_02070760();                /* extern */
s32 func_020707bc();       /* extern */
s32 func_02070834();       /* extern */

s32 func_020705f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    func_0200dc40();
    var_r4  = 0;
    temp_r0 = func_020707bc(arg0, arg1, arg2);
    switch (temp_r0) {                              /* switch 1; irregular */
        case -1:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            var_r4 = 1;
            break;
        case 0:                                         /* switch 1 */
            if (func_02070760(arg0, arg1) == 1) {
                temp_r0_2 = func_02070834(arg0, arg1, arg3);
                switch (temp_r0_2) {                    /* switch 2; irregular */
                    case -1:                                /* switch 2 */
                    case 0:                                 /* switch 2 */
                        break;
                    case 1:                                 /* switch 2 */
                        var_r4 = 1;
                        break;
                }
            } else {
                var_r4 = 1;
            }
            break;
    }
    func_0200dcc4(arg0);
    return var_r4;
}
