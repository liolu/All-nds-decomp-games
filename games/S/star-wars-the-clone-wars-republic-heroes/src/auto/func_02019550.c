/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02019c14();                     /* extern */
M2C_UNK func_02019d94();               /* extern */
s32 func_0206ab28();                             /* extern */

void func_02019550(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        var_r0 = func_0206ab28(0xB8);
        if (var_r0 != 0) {
            var_r0 = func_02019c14(var_r0, arg0 + 0x194);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = var_r0;
    }
    func_02019d94(M2C_FIELD(arg0, s32 *, 0x28), arg1, arg2);
}
