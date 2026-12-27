#include "m2c.h"
s32 func_020c06c8(s32);
struct S {
    u8 unk_00[0x1F00];
    u8 unk_1F00[0x54];
    s32 unk_1F54;
};
s32 func_0204d36c(struct S *s) {
    s32 n;
    s32 i;
    n = 0x54 - s->unk_1F54;
    n = func_020c06c8(n - 1) + 1;
    for (i = 0; i < 0x54; i++) {
        if (s->unk_1F00[i] == 0) {
            if (--n == 0) {
                return i;
            }
        }
    }
    return i;
}
