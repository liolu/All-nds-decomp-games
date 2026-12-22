/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0206b5c0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x4A) == 1) && ((s32) M2C_FIELD(arg0, s16 *, 0x48) >= 0)) {
        return 1;
    }
    return 0;
}
