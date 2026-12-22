/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020400d8(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(((arg1 * 0x174) + arg0), u8 *, 0x25A) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
