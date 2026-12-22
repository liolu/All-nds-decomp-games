#include "m2c.h"

M2C_UNK func_02097374();                 /* extern */
s32 func_020973d0();                     /* extern */
s32 func_02097fac();                             /* extern */
M2C_UNK func_020981c0();                            /* extern */

s32 func_02098254(void *arg0) {
    func_02097374(arg0, func_020973d0(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02097fac(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020981c0();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
