#include "m2c.h"
struct S {
    u8 unk_00[0xBAA8];
    s32 unk_BAA8;
    s32 unk_BAAC[0x1C];
    s32 unk_BB1C;
};
s32 func_02037b44(struct S *s, s32 a) {
    s32 n;
    s32 i;
    for (i = 0; i < s->unk_BB1C; i++) {
        if (s->unk_BAA8 == s->unk_BAAC[i]) {
            break;
        }
    }
    n = s->unk_BB1C;
    if (a == 0x11) {
        i = (i + 1) % n;
    } else if (i == 0) {
        i = n - 1;
    } else {
        i = i - 1;
    }
    return s->unk_BAAC[i];
}
