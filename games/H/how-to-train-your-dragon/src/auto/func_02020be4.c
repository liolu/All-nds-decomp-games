/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020be4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    switch (arg1) {                                 /* irregular */
        case 6:
            var_r0 = arg2 - 1;
            if (var_r0 < 0) {
                return arg3 - 1;
            }
            return var_r0;
        case 7:
            var_r0 = arg2 + 1;
            if (var_r0 >= arg3) {
                return 0;
            }
        /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_r0;
        default:
            var_r0 = arg2;
        /* Duplicate return node #8. Try simplifying control flow for better match */
            return var_r0;
    }
}
