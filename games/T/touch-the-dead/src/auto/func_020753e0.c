/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d044();                    /* extern */
M2C_UNK func_0206ed58();                    /* extern */

void func_020753e0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        if (!(8 & M2C_FIELD(arg0, s32 *, 0x100))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_0206d044(M2C_FIELD(arg0, s32 *, 8), 1);
            func_0206ed58(M2C_FIELD(arg0, s32 *, 8), 1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
}
