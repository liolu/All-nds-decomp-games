/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
s32 func_0200c4ec(s32 arg0, s32 arg1) {
    s32 var_r0;

    func_0200c420(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0xD) = (u8) ((M2C_FIELD(arg0, u8 *, 0xD) & ~0x7F) | (0x7F & (u8) arg1));
    var_r0                     = M2C_FIELD(arg0, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 = func_0200c4ec(var_r0, arg1);
    }
    return var_r0;
}
