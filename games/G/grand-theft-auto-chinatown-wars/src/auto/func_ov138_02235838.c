/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov138_02235838(s32 arg0, void *arg1) {
    s32 var_r0;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u8 *, 0xDC);
    var_r0  = 0;
    switch (temp_r2) {
        case 0:
            if (M2C_FIELD(arg1, u8 *, 0xDE) != 0) {
                return 0x18E;
            }
            return 0x2BB;
        case 1:
            return 0x2BC;
        case 5:
            return 0x2B9;
        case 6:
            return 0x2BA;
        case 3:
            return 0x2B8;
        case 7:
            var_r0 = 0x2A9;
        /* fallthrough */
        default:
            return var_r0;
    }
}
