#include "m2c.h"

s32 func_0205c408();
s32 func_0205c3bc(s32, s32);

s32 func_0205c274(void) {
    s32 r;

    r = func_0205c408();
    if (r == -1) {
        r = 0;
    }
    return func_0205c3bc(1, (u16) r);
}
