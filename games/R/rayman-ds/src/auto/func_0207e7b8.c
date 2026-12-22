/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0205b1c0();                           /* extern */
s32 func_020a3dac();                           /* extern */

u8 func_0207e7b8(void *arg0) {
    s32 *var_r4;
    u8 var_r0;

    var_r4 = M2C_FIELD(arg0, s32 **, 0x24);
    if (func_020a3dac(var_r4) == 0) {
        return 0U;
    }
    if (*var_r4 != 2) {
    loop_3:
        var_r4 = M2C_FIELD(var_r4, s32 **, 0x1C);
        if (func_020a3dac(var_r4) != 0) {
            if (*var_r4 != 2) {
                goto loop_3;
            }
        }
    }
    if ((func_0205b1c0(var_r4) & 0x40) != 0x40) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
