/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205b2f4();
void func_0205a56c();
void func_0205a814(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4                       = arg1;
    M2C_FIELD(arg0, s8 *, 0x10F) = 1;
    temp_r0                      = func_0205b2f4((s32) arg0);
    if (var_r4 < temp_r0) {
        var_r4 = temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r4;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x98) > 0) {
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
    func_0205a56c((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}
