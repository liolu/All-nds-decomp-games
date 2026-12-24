#include "m2c.h"

s32 func_02096aac(void *arg0) {
    if (!((M2C_FIELD(arg0, s32 *, 0x14) == 0) && (M2C_FIELD(arg0, s32 *, 0x18) == 0))) {
        return 1;
    }
    return ((M2C_FIELD(arg0, s32 *, 0x20) == 0) && (M2C_FIELD(arg0, s32 *, 0x24) == 0)) ? 0 : 1;
}
