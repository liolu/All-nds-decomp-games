#include "m2c.h"

s32 func_0206c2f0();                                /* extern */
s32 func_0206c394();                /* extern */
s32 func_0206c400();                /* extern */
s32 func_0206c43c();                /* extern */

s32 func_0206c470(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0206c2f0() == 0) {
        return 0;
    }
    if (func_0206c43c(arg0, arg1) == 0) {
        return 0;
    }
    if (func_0206c394(arg0, arg1) == 0) {
        return 0;
    }
    if (func_0206c400(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
