#include "m2c.h"
s32 func_020c06e4(s32, s32);
u8 func_020e923c(s8 *arg0) {
    if (arg0[0x86] != 1) {
        return 0x30;
    }
    return func_020c06e4(0x2D, 0x2F);
}
