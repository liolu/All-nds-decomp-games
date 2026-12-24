#include "m2c.h"

s16 func_02067f64(s16 arg0, s16 arg1, s32 arg2) {
    s16 var_r3;

    var_r3 = 0;
    switch (arg2) {                                 /* irregular */
        case 2:
            var_r3 = arg0;
            break;
        case 0:
            var_r3 = 0x100 - arg1;
            break;
        case 1:
            var_r3 = arg1;
            break;
    }
    return var_r3;
}
