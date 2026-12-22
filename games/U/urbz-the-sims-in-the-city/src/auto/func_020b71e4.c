/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b70f0();                            /* extern */
s32 func_020b823c();                                /* extern */
M2C_UNK func_020b8250();                         /* extern */

void func_020b71e4(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020b823c();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020b70f0();
    func_020b8250(temp_r4);
}
