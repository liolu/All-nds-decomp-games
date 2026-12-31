#include "m2c.h"

void func_0206f4d0();
void func_02058634();
s32 func_ov000_021c3968(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x974);
    var_r4 = 0;
    if (temp_r0 != 0) {
        func_0206f4d0(temp_r0, arg1, arg2, arg3);
        M2C_FIELD(arg0, s32 *, 0x974) = 0;
        var_r4 = 1;
    }
    func_02058634(arg0, arg0 + 0x97C, 0, 0);
    return var_r4;
}
