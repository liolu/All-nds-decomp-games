/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02046db0(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 0xA)) {
        return -1;
    }
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xB0) = (s32) M2C_FIELD(arg0, s32 *, 0xAC);
    M2C_FIELD(arg0, s32 *, 0xAC)                = arg1;
    return -1;
}
