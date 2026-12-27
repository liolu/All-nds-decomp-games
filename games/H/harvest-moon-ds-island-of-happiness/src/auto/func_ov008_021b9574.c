#include "m2c.h"

s32 func_ov008_021b9520();                   /* extern */
s32 func_ov008_021b9534();                          /* extern */

s32 func_ov008_021b9574(M2C_UNK arg0) {
    s32 var_r0;

    if (func_ov008_021b9534() == 3) {
        if ((func_ov008_021b9520(arg0) & 4) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
