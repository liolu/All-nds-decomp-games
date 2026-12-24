/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209a07c();
void func_0209a04c();
s32 func_020e9700(s32 arg0, s32 arg1) {
    u16 temp_r1;
    u16 var_r0;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x422);
    var_r0  = (u16) arg1;
    if (temp_r1 != var_r0) {
        if (temp_r1 == 2) {
            func_0209a07c(arg0 + 0x19C);
        }
        if (arg1 == 2) {
            func_0209a04c(arg0 + 0x19C);
        }
        var_r0                        = 0x422;
        M2C_FIELD(arg0, u16 *, 0x422) = (u16) arg1;
    }
    return (s32) var_r0;
}
