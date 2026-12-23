/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202b8b4(void *arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x17C);
    switch (temp_r0) {
        case 1:
            return 1;
        case 2:
            if (arg1 != 1) {
                return 1;
            }
            return 0;
        case 3:
            if (arg1 == 3) {
                return 1;
            }
            return 0;
        case 0:
            if (arg1 == 0) {
                return 1;
            }
            return 0;
        default:
            return 1;
    }
}
