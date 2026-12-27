#include "m2c.h"

s32 func_020862a4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    switch (arg1) {                                 /* irregular */
        case 0:
            return arg2;
        case 3:
            return 0xFF;
        default:
            var_r0 = arg2 + 0xC;
            if (arg1 == 2) {
                var_r0 += 4;
            }
            return var_r0;
    }
}
