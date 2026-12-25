#include "m2c.h"

s32 func_ov013_021fd498(s32 arg0, s32 *arg1, s32 *arg2) {
    s64 p1;
    s64 p2;

    p1 = (s64) arg1[0] * (s64) arg2[1];
    p2 = (s64) arg1[1] * (s64) arg2[0];
    return (s32) ((p1 + 0x800) >> 12) - (s32) ((p2 + 0x800) >> 12);
}
