/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0203196c(void **arg0) {
    s32 var_r4;
    u16 temp_r2;
    void *temp_r1;

    temp_r1 = *arg0;
    *arg0   = temp_r1 + 0x14;
    var_r4  = M2C_FIELD(temp_r1, u16 *, 0x10) * M2C_FIELD(temp_r1, u16 *, 0x12);
    temp_r2 = M2C_FIELD(temp_r1, u16 *, 8);
    if (temp_r2 == 7) {
        var_r4 *= 2;
    } else if (temp_r2 == 4) {
        var_r4 += M2C_FIELD(temp_r1, u16 *, 0x18) + 8;
    }
    *arg0 += var_r4;
    return temp_r1;
}
