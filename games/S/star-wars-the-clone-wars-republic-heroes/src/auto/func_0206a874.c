/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204ff28();                         /* extern */
M2C_UNK func_0204ff34();                         /* extern */
M2C_UNK func_020551ec();               /* extern */
s32 func_0206a93c();           /* extern */

void func_0206a874(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        func_020551ec(arg2, 0, arg3);
        return;
    }
    func_0204ff28(M2C_FIELD(arg0, u16 *, 8));
    if (func_0206a93c(arg0, arg1, arg2, arg3) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    func_0204ff34(M2C_FIELD(arg0, u16 *, 8));
}
