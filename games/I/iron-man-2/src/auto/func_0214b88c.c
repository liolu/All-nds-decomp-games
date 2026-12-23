/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02009fc8();                                /* extern */

s32 func_0214b88c(void) {
    u32 temp_r0;

    temp_r0 = func_02009fc8();
    switch (temp_r0) {
        case 0:
            return 0x456E676C;
        case 1:
            return 0x4672656E;
        case 4:
            return 0x4974616C;
        case 2:
            return 0x4765726D;
        case 3:
            return 0x5370616E;
        default:
            return 0x4E6F6E65;
    }
}
