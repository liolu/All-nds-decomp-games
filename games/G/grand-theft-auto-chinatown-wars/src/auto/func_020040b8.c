/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200435c();
s32 func_020040b8(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (arg1 * 2)), u16 *, 0xC) << 9);
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_r2 += 0x02000000;
    }
    func_0200435c((s32) arg0, arg2, var_r2, arg3);
    return arg2;
}
