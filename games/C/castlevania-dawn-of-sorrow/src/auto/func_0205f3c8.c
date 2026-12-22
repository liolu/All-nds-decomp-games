/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205f2bc();                            /* extern */
s32 func_02061288();                                /* extern */
M2C_UNK func_0206129c();                         /* extern */

void func_0205f3c8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02061288();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0205f2bc();
    func_0206129c(temp_r4);
}
