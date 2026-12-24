/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212ffe8(void *arg0, s32 arg1) {
    u16 temp_r4;
    u16 var_r3;
    void *var_r2;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0xE);
    var_r3  = 0;
    var_r2  = arg0 + M2C_FIELD(arg0, u16 *, 0xC);
    if ((u32) var_r3 < (u32) temp_r4) {
        do {
            if (M2C_FIELD(var_r2, s32 *, 0) == arg1) {
                return var_r2;
            }
            var_r2 += M2C_FIELD(var_r2, s32 *, 4);
            var_r3 += 1;
        } while ((u32) var_r3 < (u32) temp_r4);
    }
    return NULL;
}
