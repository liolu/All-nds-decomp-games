/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d0bc8(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) {
        return 0;
    }
    return (arg1 * 0x2C) + M2C_FIELD(arg0, s32 *, 0);
}
