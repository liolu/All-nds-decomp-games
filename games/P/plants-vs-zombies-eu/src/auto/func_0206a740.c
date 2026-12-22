/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020690ac();                                /* extern */
s32 func_020690c4();                          /* extern */
s32 func_020690f0();                          /* extern */
M2C_UNK func_0206a7bc();             /* extern */
M2C_UNK func_0206b0c0();                      /* extern */

void func_0206a740(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    if ((func_020690ac() != 0) && (M2C_FIELD(arg0, s32 *, 0x60) != 5)) {
        var_r4 = 1;
    } else if (func_020690c4(arg0) != 0) {
        var_r4 = 1;
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
        if ((temp_r0 != 0x11) && (temp_r0 != 0x17)) {
            if (func_020690f0(arg0) != 0) {
                goto block_10;
            }
        } else {
        block_10:
            var_r4 = 1;
        }
    }
    if (var_r4 == 0) {
        return;
    }
    func_0206b0c0(arg0);
    func_0206a7bc(arg0, 0);
}
