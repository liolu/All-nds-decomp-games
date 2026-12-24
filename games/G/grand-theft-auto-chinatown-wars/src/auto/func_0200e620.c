/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e620(s32 arg0, u32 arg1) {
    if (arg1 < 0x06820000U) {
        return ((u32) (arg1 - 0x06800000) >> 1) + 0x06820000;
    }
    return ((u32) (arg1 - 0x06840000) >> 1) + 0x06830000;
}
