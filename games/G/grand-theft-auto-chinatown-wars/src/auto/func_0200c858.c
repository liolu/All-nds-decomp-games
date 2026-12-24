/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c858(void *arg0, void *arg1) {
    u32 temp_r3;
    u32 temp_r4;
    u32 var_r5;
    void *var_r0;

    var_r0 = arg0;
    if (arg1 != NULL) {
        var_r5 = 0;
        do {
            if (M2C_FIELD(var_r0, s32 *, 0x28) != 0) {
                temp_r4 = M2C_FIELD(var_r0, u32 *, 8);
                temp_r3 = M2C_FIELD(arg1, u32 *, 8);
                if ((temp_r3 >= temp_r4) && (temp_r3 < (u32) (temp_r4 + M2C_FIELD(var_r0, s32 *, 0x18)))) {
                    return 1;
                }
            }
            var_r5 += 1;
            var_r0 += 4;
        } while (var_r5 < 4U);
    }
    return 0;
}
