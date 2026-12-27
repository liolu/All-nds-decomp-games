#include "m2c.h"

s32 func_0209efec();                         /* extern */
s32 func_ov008_021b9bd4();                       /* extern */
s32 func_ov008_021b9c18();                       /* extern */

s32 func_0206ce2c(s32 arg0, M2C_UNK arg1) {
    s32 var_r0;

    if ((func_0209efec(arg1) == 0) && (func_ov008_021b9bd4(arg0 + 0x20) != 0)) {
        if (func_ov008_021b9c18(arg0 + 0x20) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return -1;
}
