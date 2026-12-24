/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007c58(s32 arg0, u32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x8:
            return 8;
        case 0x10:
            return 8;
        case 0x20:
            return 8;
        case 0x40:
            return 0x20;
        default:
            return 0;
    }
}
