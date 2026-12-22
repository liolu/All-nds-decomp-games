/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e121c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
        return ((M2C_FIELD(arg0, u16 *, 0x10) + 0x55) & ~0x1F) * 2;
    }
    return ((((M2C_FIELD(arg0, u16 *, 8) + 0xE) * M2C_FIELD(arg0, u16 *, 0x12)) + 0x29) & ~0x1F) * 2;
}
