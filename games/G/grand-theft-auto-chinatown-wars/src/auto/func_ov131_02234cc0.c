/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
extern M2C_UNK data_ov131_022358c8;
s32 func_ov131_02234cc0(s32 arg0) {
    s32 *temp_r0;
    s32 var_r2;
    s32 var_r3;
    func_02054564(arg0, 0x31);
    var_r2              = 0;
    *((M2C_UNK *) arg0) = &data_ov131_022358c8;
    var_r3              = arg0;
    do {
        var_r2 += 1;
        temp_r0  = var_r3 + 0xA0;
        *temp_r0 = 0;
        var_r3 += 4;
    } while (var_r2 < 4);
    return arg0;
}
