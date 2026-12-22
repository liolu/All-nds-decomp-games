/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02054a60(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | arg2);
        return 0;
    }
    return arg1 - M2C_FIELD(arg0, s32 *, 4);
}
