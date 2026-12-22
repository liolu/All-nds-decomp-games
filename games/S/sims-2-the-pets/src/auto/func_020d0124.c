/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_020d0124(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0x20) & 0x1C000000) >> 0x1A;
}
