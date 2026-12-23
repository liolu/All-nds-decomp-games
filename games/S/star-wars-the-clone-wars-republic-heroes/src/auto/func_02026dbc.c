/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_02080de8();                   /* extern */

void func_02026dbc(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_0206ab28(0x18);
    if (var_r0 != 0) {
        var_r0 = func_02080de8(var_r0, 0xC8, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
}
