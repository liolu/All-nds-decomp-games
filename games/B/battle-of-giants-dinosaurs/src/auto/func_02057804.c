/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02057804(s32 arg0, u32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x20:
            return 0x10;
        case 0x40:
            return 0x100010;
        case 0x80:
            return 0x200010;
        case 0x100:
            return 0x300010;
        default:
            return 0x10;
    }
}
