/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0203986c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x48) == 0) {
        M2C_FIELD(arg0, s16 *, 0x48) = 0x100;
    }
    if (M2C_FIELD(arg0, s16 *, 0x48) == 0x500) {
        M2C_FIELD(arg0, s8 *, 0x3B) = 1;
    }
    M2C_FIELD(arg0, s16 *, 0x38) = 0x3840;
    return 1;
}
