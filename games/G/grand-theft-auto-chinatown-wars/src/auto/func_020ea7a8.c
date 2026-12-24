/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_01ff87d4();                          /* extern */
M2C_UNK func_020408b4();                 /* extern */
M2C_UNK func_02040f1c();  /* extern */

u32 func_020ea7a8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u32 var_r0;

    func_020408b4(arg0, 1);
    func_02040f1c(arg0, arg1, arg2, arg3, arg4);
    var_r0 = (u32) (M2C_FIELD(arg0, s32 *, 0x3D0) << 0x1F) >> 0x1F;
    if ((var_r0 != 0) && (arg3 != 2)) {
        func_01ff87d4(arg0 + 0xC0);
        var_r0 = func_01ff87d4(arg0 + 0xB4);
    }
    return var_r0;
}
