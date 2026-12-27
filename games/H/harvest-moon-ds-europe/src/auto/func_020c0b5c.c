#include "m2c.h"
s32 func_020c0aec(s32, s32);
s32 func_02135c88(s32);
s32 func_020c0b5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dx = func_020c0aec(arg0, 0) - func_020c0aec(arg2, 0);
    s32 dy = func_020c0aec(arg1, 0) - func_020c0aec(arg3, 0);
    return func_02135c88((s32) (((s64) dx * dx + 0x800) >> 12) + (s32) (((s64) dy * dy + 0x800) >> 12));
}
