#include "m2c.h"

M2C_UNK func_020cb18c();                         /* extern */
s32 func_020cb1ec();                                /* extern */

s32 func_020667c4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020cb1ec();
    func_020cb18c(M2C_FIELD(arg0, u16 *, 0x11A));
    return temp_r4;
}
