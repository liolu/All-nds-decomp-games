#include "m2c.h"

s32 func_02037b28();                                /* extern */

s32 func_020381d8(void *arg0) {
    return (func_02037b28() - M2C_FIELD(arg0, s32 *, 0xC)) + 0x80;
}
