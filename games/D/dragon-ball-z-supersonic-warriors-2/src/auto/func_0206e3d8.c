/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206545c(M2C_UNK);                         /* extern */
s32 func_0206a2b8();                                /* extern */
s32 func_0206d0a4();                                /* extern */

s32 func_0206e3d8(void) {
    s32 var_r0;
    s32 var_r0_2;

    if (func_0206a2b8() == 1) {
        return 6;
    }
    if (func_0206d0a4() == 0) {
        if (func_0206545c(0) == -1) {
            return 0;
        }
        if (func_0206545c(1) == -1) {
            return 1;
        }
        if (func_0206545c(2) == -1) {
            var_r0_2 = 2;
        } else {
            var_r0_2 = 6;
        }
        return var_r0_2;
    }
    if (func_0206d0a4() == 1) {
        if (func_0206545c(3) == -1) {
            return 3;
        }
        if (func_0206545c(4) == -1) {
            return 4;
        }
        if (func_0206545c(5) == -1) {
            var_r0 = 5;
        } else {
            var_r0 = 6;
        }
        return var_r0;
    }
    return 0;
}
