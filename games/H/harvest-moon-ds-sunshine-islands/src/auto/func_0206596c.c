#include "m2c.h"

s32 func_0206596c(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = 0;
    switch (arg1) {                                 /* irregular */
        case 1:
            var_r0 = 0x800;
        /* fallthrough */
        default:
            return var_r0;
        case 0:
            return 0x400;
        case -1:
            return 0x200;
    }
}
