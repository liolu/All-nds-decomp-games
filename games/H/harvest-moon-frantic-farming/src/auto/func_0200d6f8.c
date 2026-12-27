#include "m2c.h"

s32 func_0200d6f8(void *arg0) {
    s32 var_r1;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0xE);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0xE) = (u16) (temp_r1 - 1);
        if (M2C_FIELD(arg0, u16 *, 0xE) == 0) {
            var_r1 = M2C_FIELD(arg0, s32 *, 4);
        } else {
            var_r1 = M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r1;
        return 1;
    }
    return 0;
}
