/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();
s8 *func_ov062_02222bc0();
s32 func_ov062_0222314c();
void func_ov062_02227068(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;
    s8 *temp_r0;
    func_020b01d8(func_ov062_0222314c(arg0 + 0x4C, 0), arg1);
    func_020b01d8(func_ov062_0222314c(arg0 + 0x4C, 1), arg2);
    func_020b01d8(func_ov062_0222314c(arg0 + 0x4C, 2), arg3);
    func_020b01d8(func_ov062_0222314c(arg0 + 0x4C, 3), arg4);
    *((s8 *) (((s8 *) arg0) + 0x1C)) = 1;
    var_r4                           = 0;
    do {
        temp_r0 = func_ov062_02222bc0(arg0 + 0x48, var_r4);
        var_r4 += 1;
        *temp_r0 = 0;
    } while (var_r4 < 4);
}
