/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d00f4(void *arg0) {
    return 8 << ((u32) (M2C_FIELD(arg0, s32 *, 0x20) & 0x03800000) >> 0x17);
}
