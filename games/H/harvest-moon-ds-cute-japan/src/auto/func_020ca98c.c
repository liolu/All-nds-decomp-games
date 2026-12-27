#include "m2c.h"
s32 func_020caa60(s32, s32);
s32 func_021491ac(s32);
s32 func_020ca98c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dx = func_020caa60(arg0, 0) - func_020caa60(arg2, 0);
    s32 dy = func_020caa60(arg1, 0) - func_020caa60(arg3, 0);
    return func_021491ac((s32) (((s64) dx * dx + 0x800) >> 12) + (s32) (((s64) dy * dy + 0x800) >> 12));
}
