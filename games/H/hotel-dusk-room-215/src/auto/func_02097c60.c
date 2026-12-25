#include "m2c.h"

void func_02097c60(s32 arg0, s32 arg1, s16 arg2) {
    if (arg1 < 0 || arg1 >= 0x33) {
        return;
    }
    M2C_FIELD(arg0 + (arg1 * 2), s16 *, 0x110) = arg2;
}
