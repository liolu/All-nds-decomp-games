/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d010c(void *arg0) {
    return 8 << ((u32) (M2C_FIELD(arg0, s32 *, 0x20) & 0x700000) >> 0x14);
}
