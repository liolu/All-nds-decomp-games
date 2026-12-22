/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004ca4();                            /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */

void func_02005168(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02006f08();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02004ca4();
    func_02006f1c(temp_r4);
}
