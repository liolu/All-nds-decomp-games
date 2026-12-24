#include "m2c.h"

s32 func_020aaacc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return 1;
    }
    return 0;
}
