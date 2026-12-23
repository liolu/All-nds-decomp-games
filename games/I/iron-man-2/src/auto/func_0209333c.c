/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209333c(void *arg0) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xFC);
    var_r1  = 0x1F4;
    switch (temp_r0) {
        case 0:
            var_r1 = 0x9C4;
            break;
        case 1:
            var_r1 = 0x4E2;
            break;
        case 2:
        case 3:
            var_r1 = 0x3E8;
            break;
    }
    return var_r1;
}
