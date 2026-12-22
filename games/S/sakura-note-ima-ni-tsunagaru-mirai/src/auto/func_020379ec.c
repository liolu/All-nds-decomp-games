#include "m2c.h"

void func_020379ec(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x1FC) = arg1;
    }
    if (arg2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x204) = arg2;
    }
}
