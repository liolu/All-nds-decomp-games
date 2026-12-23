/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02085f7c(u32 arg0) {
    switch (arg0) {
        case 2:
            return 0x486F726E;
        case 6:
            return 0x57696E67;
        case 5:
            return 0x54656574;
        case 1:
            return 0x46656574;
        case 3:
            return 0x5370696E;
        case 4:
            return 0x5461696C;
        case 0:
        case 8:
            return 0x426F6479;
        default:
            return 0;
    }
}
