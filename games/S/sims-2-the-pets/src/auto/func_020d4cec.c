/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 func_020d4cec(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 8) & 0x3E000000) >> 0x19;
}
