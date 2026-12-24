/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov104_0222829c(void *arg0) {
    s32 var_r4;
    s32 temp_r1;
    s32 var_r4_2;
    void *var_r0;
    void *var_r5;

    var_r0   = arg0;
    temp_r1  = M2C_FIELD(var_r0, s32 *, 0xD88);
    var_r4_2 = temp_r1;
    if (temp_r1 < 0x20) {
        var_r5 = var_r0 + (0x38 * temp_r1);
        do {
            if (M2C_FIELD(var_r5, s32 *, 0x6B8) == 0) {
                return var_r4_2;
            }
            var_r4_2 += 1;
            var_r5 += 0x38;
        } while (var_r4_2 < 0x20);
    }
    var_r4 = 0;
    if (temp_r1 > 0) {
        do {
            if (M2C_FIELD(var_r0, s32 *, 0x6B8) == 0) {
                return var_r4;
            }
            var_r4 += 1;
            var_r0 += 0x38;
        } while (var_r4 < temp_r1);
    }
    return -1;
}
