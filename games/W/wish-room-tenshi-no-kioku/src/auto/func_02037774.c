#include "m2c.h"

s32 func_020370c4();                                /* extern */

s32 func_02037774(void *arg0) {
    return (func_020370c4() - M2C_FIELD(arg0, s32 *, 0xC)) + 0x80;
}
