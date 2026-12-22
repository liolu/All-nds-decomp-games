/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02077e58(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 == 0) || (arg1 == 2)) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x30) = 3;
        }
    }
    if ((u32) (arg1 - 1) > 1U) {
        return;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 3;
}
