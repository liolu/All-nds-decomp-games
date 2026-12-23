/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020e048c(s32 arg0) {
    if (2 & arg0) {
        return (u32) (arg0 << 0x16) >> 0x18;
    }
    return (u32) (u8) ((arg0 >> 2) + 0x19);
}
