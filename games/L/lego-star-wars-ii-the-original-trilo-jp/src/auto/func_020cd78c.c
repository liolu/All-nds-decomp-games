/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cd7dc();                            /* extern */
s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */

void func_020cd78c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020cea44();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020cd7dc();
    func_020cea58(temp_r4);
}
