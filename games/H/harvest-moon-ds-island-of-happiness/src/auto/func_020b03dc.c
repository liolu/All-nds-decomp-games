#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020b03dc(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    switch (arg0) {                                 /* irregular */
        case 28:
            if (arg1 == 3) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        case 23:
            if (arg1 == 0xC) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            return var_r0_2;
        case 30:
            if (arg1 == 2) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            return var_r0_3;
        case 8:
            if ((arg1 == 6) && (func_02047b4c(data_02115210, 0x219) == 2)) {
                return 1;
            }
        default:
            return 0;
    }
}
