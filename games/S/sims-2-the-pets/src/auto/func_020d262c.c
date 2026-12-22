/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d262c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        return (M2C_FIELD(arg0, s32 *, 8) & 7) << 6;
    }
    return 0;
}
