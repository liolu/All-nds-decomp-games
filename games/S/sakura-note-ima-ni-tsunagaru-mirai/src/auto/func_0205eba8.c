#include "m2c.h"

void func_0205eba8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0xC) {
        M2C_FIELD((arg0 + (arg1 * 8)), s32 *, 0x3D8) = arg2;
    }
}
