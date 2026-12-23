/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020fe3ec(u32 arg0) {
    if (arg0 < 0x1AU) {
        return (u8) (arg0 + 0x41);
    }
    if (arg0 < 0x34U) {
        return (u8) (arg0 + 0x47);
    }
    if (arg0 < 0x3EU) {
        return (u8) (arg0 - 4);
    }
    if (arg0 == 0x3E) {
        return 0x2BU;
    }
    if (arg0 == 0x3F) {
        return 0x2FU;
    }
    return 0U;
}
