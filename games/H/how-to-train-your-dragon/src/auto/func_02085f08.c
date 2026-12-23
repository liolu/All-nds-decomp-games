/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02085f08(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x486F726E:
            return 2;
        case 0x57696E67:
            return 6;
        case 0x54656574:
            return 5;
        case 0x46656574:
            return 1;
        case 0x5370696E:
            return 3;
        case 0x5461696C:
            return 4;
        case 0x426F6479:
            return 8;
        default:
            return 7;
    }
}
