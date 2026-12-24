/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020441f0(u32 arg0, s32 arg1) {
    switch (arg0) {
        case 0:
            return 0;
        case 1:
            return arg1;
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
            return 1;
        default:
            return 0;
    }
}
