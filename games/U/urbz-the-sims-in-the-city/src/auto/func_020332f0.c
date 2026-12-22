/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020332f0(s32 arg0, void *arg1, s32 arg2) {
    if (((arg2 == 0xB) || (arg2 == 0x16) || (arg2 == 0x43)) && (M2C_FIELD(arg1, u16 *, 8) != 0)) {
        return 0;
    }
    return 1;
}
