/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02070fa8();            /* extern */
M2C_UNK func_020712c0();                 /* extern */

s32 func_020721cc(void *arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = 0;
    func_02070fa8(arg0, arg1, 1);
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x2E) {
        do {
            func_020712c0(arg0, arg1);
        } while (M2C_FIELD(arg0, s32 *, 0xC) == 0x2E);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x3A) {
        var_r6 = 1;
        func_020712c0(arg0, arg1);
    }
    return var_r6;
}
