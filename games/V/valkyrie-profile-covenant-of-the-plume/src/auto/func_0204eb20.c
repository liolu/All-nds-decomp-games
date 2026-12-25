/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 lo;
    s32 hi;
} Pair8;

s64 func_020064c8();

void func_0204eb20(Pair8 *arg0, s32 arg1) {
    s64 r;

    r             = func_020064c8(arg0, arg1);
    arg0[arg1].lo = (s32) r;
    arg0[arg1].hi = (s32) (r >> 32);
}
