#include "m2c.h"

void func_0206be90(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x40) = arg2;
    }
}
