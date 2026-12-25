#include "m2c.h"

typedef struct {
    u8 unk_00[0x5C];
    s32 unk_5C;
} Obj5C;

s32 func_0204ca94();
s32 func_0204d85c();

s64 func_020523a8(Obj5C *arg0, void *arg1, s32 *arg2) {
    s32 sp0[4];
    s32 r;

    *arg2 = 0;
    r     = func_0204d85c(func_0204ca94(arg0->unk_5C), sp0, arg1);
    if (r == 0) {
        return -1;
    }
    return (u32) sp0[0];
}
