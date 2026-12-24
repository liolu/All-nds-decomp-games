/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044220(u32 arg0) {
    switch (arg0) {
        case 0:
        case 3:
        case 7:
            return 0;
        case 1:
        case 2:
        case 4:
        case 5:
            return 1;
        default:
            return 0;
    }
}
