#include "m2c.h"

s32 func_0206de90(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0xC) & 0x20) {
        if (M2C_FIELD(arg0, u8 *, 0xE) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 1;
}
