#include "m2c.h"

s32 func_020cbde0(s32, M2C_UNK);                    /* extern */

s32 func_020c9254(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    return func_020cbde0(arg0 + 4, 3) + (arg1 << 5);
}
