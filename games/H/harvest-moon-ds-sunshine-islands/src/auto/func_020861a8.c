#include "m2c.h"

s32 func_0208c7a4();                    /* extern */
s32 func_0208dd24();                    /* extern */

s32 func_020861a8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    switch (arg1) {                                 /* irregular */
        case 0:
            return arg2;
        case 3:
            return 0xFF;
        default:
            if (func_0208dd24(func_0208c7a4(M2C_FIELD(arg0, s32 *, 4), 0), 0) != 0) {
                var_r0 = 4;
            } else {
                var_r0 = 0xC;
            }
            return arg2 + var_r0;
    }
}
