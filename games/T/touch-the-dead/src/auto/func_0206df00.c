/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206dea0();                         /* extern */

void func_0206df00(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_r4 != M2C_FIELD(arg0, s32 *, 0x28)) {
        do {
            func_0206dea0(var_r4);
            var_r4 -= 0x18;
        } while (var_r4 != M2C_FIELD(arg0, s32 *, 0x28));
    }
    M2C_FIELD(arg0, s8 *, 0x32) = 1;
}
