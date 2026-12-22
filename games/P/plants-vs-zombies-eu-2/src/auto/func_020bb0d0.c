/* compiler: dsi/1.1 */
#include "m2c.h"

s32 *func_02034f2c();                        /* extern */
M2C_UNK func_020bb070();                     /* extern */

void func_020bb0d0(M2C_UNK arg0, s32 *arg1) {
    s32 var_r0;

    if (arg1 != NULL) {
        var_r0 = *arg1;
    } else {
        var_r0 = *func_02034f2c(0);
    }
    if (((u16) var_r0 & 0x30C) != 0x30C) {
        return;
    }
    func_020bb070(arg0);
}
