/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d156c(void *arg0) {
    return ((s32) M2C_FIELD(arg0, u16 *, 8) >> 8) & 0x1F;
}
