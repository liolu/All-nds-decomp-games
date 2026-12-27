/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020271f0();                            /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */

void func_020277a8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020295ac();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020271f0();
    func_020295c0(temp_r4);
}
