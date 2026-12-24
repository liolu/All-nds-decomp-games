#include "m2c.h"

void func_02098440(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 > 0x80) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 > 0x10) {
        return;
    }
    M2C_FIELD((arg0 + (arg1 * 4)), s16 *, 0x882) = (s16) (1 << arg2);
}
