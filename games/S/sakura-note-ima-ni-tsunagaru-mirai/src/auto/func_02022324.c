#include "m2c.h"

s32 func_0201f250();
s32 func_02022324(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x120) == 0) && (func_0201f250(arg0, arg1, arg2) == 0)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) (M2C_FIELD(arg0, s32 *, 0x120) + 1);
    return 1;
}
