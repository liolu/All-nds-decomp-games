#include "m2c.h"

M2C_UNK func_020caea0();                         /* extern */
s32 func_020caf00();                                /* extern */

s32 func_0206632c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020caf00();
    func_020caea0(M2C_FIELD(arg0, u16 *, 0x11A));
    return temp_r4;
}
