#include "m2c.h"

s32 func_02095560(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(((arg1 * 0x34) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 0x24) >= 0) {
        return 1;
    }
    return 0;
}
