#include "m2c.h"

s32 func_02035868(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, s32 *, 0xC) != 0) && ((s32) M2C_FIELD(arg1, s32 *, 0x10) < 0x1000)) {
        return 1;
    }
    return 0;
}
