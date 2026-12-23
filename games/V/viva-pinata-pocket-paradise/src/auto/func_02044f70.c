/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044f70(u32 arg0) {
    switch (arg0) {
        case 1:
            return 3;
        case 2:
            return 4;
        case 3:
        case 4:
        case 5:
        case 6:
            return 1;
        case 7:
            return 2;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
            return 5;
        case 13:
            return 6;
        default:
            return 0;
    }
}
