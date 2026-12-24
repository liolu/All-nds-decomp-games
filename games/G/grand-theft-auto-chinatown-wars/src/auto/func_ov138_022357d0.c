/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov138_022357d0(s32 arg0, void *arg1) {
    s32 var_r0;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u8 *, 0xDC);
    var_r0  = 0;
    switch (temp_r2) {
        case 0:
            if (M2C_FIELD(arg1, u8 *, 0xDE) != 0) {
                return 0x24A;
            }
            return 0x249;
        case 1:
            return 0x24B;
        case 5:
            return 0x289;
        case 6:
            return 0x28A;
        case 3:
            return 0x24C;
        case 7:
            var_r0 = 0x2BD;
        /* fallthrough */
        default:
            return var_r0;
    }
}
