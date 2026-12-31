/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02009368();
s32 func_02059020();
s32 func_0200978c();

s32 func_0205948c(s32 arg0, s32 arg1, s32 arg2) {
    s32 v;

    v = (s32) (((s64) arg1 * arg1 + 0x800) >> 12) + (s32) (((s64) arg2 * arg2 + 0x800) >> 12);
    if (func_02009368(v) < 0x400) {
        return func_02059020(arg0);
    }
    return (s32) (u16) (func_0200978c(arg2, arg1) - 0x4000);
}
