/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_ov035_0220117c(u8 *arg0) {
    u32 count  = 0;
    u64 *block = (u64 *) (arg0 + 0x1C54);
    u32 i;

    for (i = 0; i < 0x1800; i++, block++) {
        if (*block == 0) {
            count += 8;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x2F1) != 0) {
        if (count > 0xACCCU) {
            return 1;
        }
    } else if (count > 0x9999U) {
        return 1;
    }
    return 0;
}
