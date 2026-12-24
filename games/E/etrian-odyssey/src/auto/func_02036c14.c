#include "m2c.h"

u32 func_02036c14(void *arg0) {
    s32 var_r1;
    u32 temp_r1;

    if (arg0 == NULL) {
        return 0U;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0x314C4254) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 0U;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0xC);
    if (temp_r1 == 0) {
        return 0U;
    }
    return (u32) M2C_FIELD(arg0, u32 *, 8) / temp_r1;
}
