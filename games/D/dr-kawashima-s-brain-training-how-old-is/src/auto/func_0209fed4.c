/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u8 func_0209fed4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x14) == (M2C_FIELD(arg0, u16 *, 0x12) - 1)) {
        return *(s8 *) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s16 *, 0x10));
    }
    return 0xFFU;
}