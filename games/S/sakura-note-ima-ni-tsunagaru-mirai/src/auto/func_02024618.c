#include "m2c.h"

s32 func_02024a24();

s32 func_02024618(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0 || arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        if (func_02024a24(arg0, arg1 + 1) == 0) {
            return 0;
        }
    }
    ((s32 *) M2C_FIELD(arg0, s32 **, 0x20))[arg1] = arg2;
    return 1;
}
