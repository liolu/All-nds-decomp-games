#include "m2c.h"

s32 func_ov008_021b9574();                          /* extern */
s32 func_ov008_021b95ac();                   /* extern */

s32 func_ov008_021b9544(M2C_UNK arg0) {
    if ((func_ov008_021b9574() != 0) && (func_ov008_021b95ac(arg0) != 0)) {
        return 1;
    }
    return 0;
}
