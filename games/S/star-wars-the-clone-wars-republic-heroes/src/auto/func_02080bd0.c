/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02080bd0(u32 arg0) {
    if (arg0 < 0x20000U) {
        return (arg0 >> 1) + 0x20000;
    }
    if ((arg0 >= 0x40000U) && (arg0 < 0x60000U)) {
        return ((u32) (arg0 - 0x40000) >> 1) + (0x60000U >> 1);
    }
    return 0;
}
