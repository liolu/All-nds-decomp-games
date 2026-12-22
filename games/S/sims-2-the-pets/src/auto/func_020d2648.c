/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d2648(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 5) != 0) {
        return (s32) M2C_FIELD(arg0, s32 *, 8) >> 3;
    }
    return 0;
}
