#include "m2c.h"

s32 func_ov008_021b0c90();                   /* extern */

s32 func_ov008_021b157c(M2C_UNK arg0) {
    if (func_ov008_021b0c90() != 7) {
        return 1;
    }
    if (func_ov008_021b0c90(arg0) != 6) {
        return 1;
    }
    return 0;
}
