#include "m2c.h"

s32 func_02039250(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;
    u16 *temp_r0;
    u16 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 **, 0xC);
    var_r2  = 0;
    var_r3  = 1;
    if ((temp_r1 != NULL) && (*temp_r1 != 0)) {
        var_r3 = 0;
    }
    if (var_r3 != 0) {
        var_r3_2 = 1;
        if (M2C_FIELD(arg0, u8 *, 0x153) == 0) {
            temp_r0 = M2C_FIELD(arg0, u16 **, 0x12C);
            var_r1  = 1;
            if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
                var_r1 = 0;
            }
            if (var_r1 == 0) {
                var_r3_2 = 0;
            }
        }
        if (var_r3_2 != 0) {
            var_r2 = 1;
        }
    }
    return var_r2;
}
