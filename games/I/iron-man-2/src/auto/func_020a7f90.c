/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020a7f90(void *arg0) {
    s32 temp_r2_2;
    u32 var_r1;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x138);
    var_r1  = 0;
    switch (temp_r2) {                              /* irregular */
        case 0:
            var_r1 = 0xA;
            break;
        case 1:
            var_r1 = 0x14;
            break;
        case 2:
            var_r1 = 5;
            break;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x144);
    if (4 & temp_r2_2) {
        var_r1 *= 2;
    } else if (2 & temp_r2_2) {
        var_r1 = var_r1 >> 1;
    }
    return var_r1;
}
