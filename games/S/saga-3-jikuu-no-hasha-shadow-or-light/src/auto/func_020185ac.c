/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02013034();                      /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */

s32 func_020185ac(void *arg0, s32 arg1) {
    s32 temp_r7;
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0x100) {
        temp_r7 = func_02014438();
        if (!(8 & M2C_FIELD(arg0, s32 *, 0xC))) {
            do {
                func_02013034(arg0 + 0x18);
            } while (!(M2C_FIELD(arg0, s32 *, 0xC) & 8));
        }
        func_0201444c(temp_r7);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~8);
        var_r1                      = M2C_FIELD(arg0, s32 *, 0x14);
    }
    return var_r1;
}
