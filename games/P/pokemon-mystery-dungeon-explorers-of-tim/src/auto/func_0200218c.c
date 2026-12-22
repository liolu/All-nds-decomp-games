#include "m2c.h"

s32 func_0200214c();                                /* extern */

s32 func_0200218c(s32 arg0, s32 arg1) {
    return arg0 + ((s32) ((arg1 - arg0) * func_0200214c()) >> 0x10);
}
