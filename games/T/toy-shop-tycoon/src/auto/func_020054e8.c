#include "m2c.h"

M2C_UNK func_02005014();                            /* extern */
s32 func_02006bf4();                                /* extern */
M2C_UNK func_02006c08();                         /* extern */

void func_020054e8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02006bf4();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02005014();
    func_02006c08(temp_r4);
}
