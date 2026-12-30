#include "m2c.h"

M2C_UNK func_020cd048();                         /* extern */
s32 func_020cd0a8();                                /* extern */

s32 func_0206721c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020cd0a8();
    func_020cd048(M2C_FIELD(arg0, u16 *, 0x11A));
    return temp_r4;
}
