/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_02224698(s32 arg0, u32 arg1) {
    switch (arg1) {
        case 0:
            return 0;
        case 1:
        case 2:
        case 3:
        case 4:
            return 1;
        case 5:
        case 6:
        case 7:
            return 2;
        case 8:
        case 9:
            return 4;
        case 10:
        case 11:
        case 12:
            return 3;
        case 13:
        case 14:
            return 5;
        case 15:
        case 16:
        case 17:
            return 6;
        case 18:
            return 7;
        case 20:
        case 21:
            return 8;
        default:
            return 0xC;
    }
}
