/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02080c24(u32 arg0) {
    if (arg0 < 0x30000U) {
        return (arg0 - 0x20000) * 2;
    }
    return ((arg0 - 0x30000) * 2) + 0x40000;
}
