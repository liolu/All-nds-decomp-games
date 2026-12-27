#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
void func_02017d04(void *, s32);
s32 func_020c8c8c(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x3218 - 0xC];
    s32 unk_3218;
    u8 unk_321C[0xbac4 - 0x321C];
    s32 unk_BAAC;
};
void func_02041e98(struct S *s, s32 a) {
    struct Q q;
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (s->unk_3218 != s->unk_04) {
        q.b = s->unk_BAAC;
        q.a = 3;
        func_020022c0(s->unk_08, s->unk_3218, &q, 0);
    }
    func_02017d04(s, a);
}
