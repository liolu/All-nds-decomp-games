#include "m2c.h"
s32 func_020c4dc4(s32, s32);
s32 func_0213f674(s32);
s32 func_020c4cf0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dx = func_020c4dc4(arg0, 0) - func_020c4dc4(arg2, 0);
    s32 dy = func_020c4dc4(arg1, 0) - func_020c4dc4(arg3, 0);
    return func_0213f674((s32) (((s64) dx * dx + 0x800) >> 12) + (s32) (((s64) dy * dy + 0x800) >> 12));
}
