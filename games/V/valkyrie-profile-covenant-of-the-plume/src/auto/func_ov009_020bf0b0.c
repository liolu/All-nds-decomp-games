/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000e44(s32 a, s32 b);

void func_ov009_020bf0b0(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;

    v       = func_02000e44(arg1, 0x28000);
    arg0[0] = (s32) (((s64) v * 0xBB000 + 0x800) >> 12) + 0x22000;
    v       = func_02000e44(arg2, 0x1E000);
    arg0[1] = (s32) (((s64) (0x1000 - v) * 0x8C000 + 0x800) >> 12) + 0x19000;
}
