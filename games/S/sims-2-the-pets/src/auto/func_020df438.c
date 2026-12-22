/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020df438(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 8);
    if (M2C_FIELD(temp_r0, s16 *, 4) == M2C_FIELD(temp_r0, s16 *, 0xA)) {
        return 1;
    }
    return 0;
}
