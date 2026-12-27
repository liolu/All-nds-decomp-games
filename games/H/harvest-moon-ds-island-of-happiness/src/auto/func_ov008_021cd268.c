#include "m2c.h"

s32 func_0202f300();       /* extern */
s32 func_ov008_021cd15c(); /* extern */

s32 func_ov008_021cd268(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_ov008_021cd15c(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (func_0202f300(arg0, arg3, arg2) == 0) {
        return 1;
    }
    return 0;
}
