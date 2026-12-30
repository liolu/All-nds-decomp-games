#include "m2c.h"
s32 func_020375c4();

s32 func_02037c74(void *arg0) {
    return func_020375c4(arg0) - M2C_FIELD(arg0, s32 *, 0xC) + 0x80;
}
