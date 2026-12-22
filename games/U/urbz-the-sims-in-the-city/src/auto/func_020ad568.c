/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ad568(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x48) == 0) {
        M2C_FIELD(arg1, s8 *, 0) = 0x40;
    } else {
        M2C_FIELD(arg1, s8 *, 0) = 0x3F;
        M2C_FIELD(arg1, s8 *, 1) = 0x11;
        M2C_FIELD(arg1, s8 *, 2) = 7;
    }
    return 1;
}
