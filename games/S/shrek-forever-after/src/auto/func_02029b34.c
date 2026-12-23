/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02029ae0();                            /* extern */

void func_02029b34(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = M2C_FIELD(arg0, s32 *, 0x64);
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r2 >= var_r1) {
        var_r2 = var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = var_r2;
    func_02029ae0();
}
