/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205006c();                         /* extern */

void func_02053148(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x80U) {
        var_r1 = 0x80;
    }
    M2C_FIELD(arg0, u32 *, 0x4DB0) = var_r1;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0205006c(M2C_FIELD(arg0, u32 *, 0x4DB0));
    }
}
