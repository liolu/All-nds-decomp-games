/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad328();                            /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */

void func_020ad674(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020ae970();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020ad328();
    func_020ae984(temp_r4);
}
