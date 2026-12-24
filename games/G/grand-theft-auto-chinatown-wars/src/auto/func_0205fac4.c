/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */

void func_0205fac4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u32 var_r4;
    void *var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r0_2 = M2C_FIELD(var_r5, s32 *, 0x14);
        if (temp_r0_2 != 0) {
            func_0200c420(temp_r0_2, arg1);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4U);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0_3 != 0) {
        func_0200c420(temp_r0_3, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0xFF;
}
