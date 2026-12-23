/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb6ec();                      /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */

s32 func_020e3184(void *arg0, s32 arg1) {
    s32 temp_r7;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0x100) {
        temp_r7 = func_020ecc20();
        if (!(8 & M2C_FIELD(arg0, s32 *, 0xC))) {
            do {
                func_020eb6ec(arg0 + 0x18);
            } while (!(M2C_FIELD(arg0, s32 *, 0xC) & 8));
        }
        func_020ecc34(temp_r7);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~8);
        var_r1                      = M2C_FIELD(arg0, s32 *, 0x14);
    }
    return var_r1;
}
