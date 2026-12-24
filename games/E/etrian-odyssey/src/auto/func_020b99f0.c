#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */

void func_020b99f0(void *arg0) {
    u32 var_r4;

    for (var_r4 = 0; var_r4 < (u32) M2C_FIELD(arg0, u32 *, 0x14); var_r4 += 1) {
        func_02019a50();
    }
    M2C_FIELD(arg0, u32 *, 0x14) = 0U;
}
