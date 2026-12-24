/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cbcc0(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;
    void **temp_r0;
    void **temp_r0_2;
    void *var_r5;
    void *var_r5_2;

    var_r5 = arg0;
    var_r4 = 0;
    if (arg1 != 0) {
        var_r6 = 0;
        do {
            temp_r0 = M2C_FIELD(var_r5, void ***, 0x14);
            if ((temp_r0 != NULL) && (M2C_FIELD(*temp_r0, s32 (**)(), 0x24)(temp_r0) != 0)) {
                var_r4 += 1;
            }
            var_r6 += 1;
            var_r5 += 4;
        } while (var_r6 <= 7);
    } else {
        var_r6_2 = 8;
        var_r5_2 = var_r5 + 0x20;
        do {
            temp_r0_2 = M2C_FIELD(var_r5_2, void ***, 0x14);
            if ((temp_r0_2 != NULL) && (M2C_FIELD(*temp_r0_2, s32 (**)(), 0x24)(temp_r0_2) != 0)) {
                var_r4 += 1;
            }
            var_r6_2 += 1;
            var_r5_2 += 4;
        } while (var_r6_2 <= 9);
    }
    return var_r4;
}
