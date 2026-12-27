#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020025b0(s32, s32, struct Q *, s32);
void func_02013a64(void *, s32);
s32 func_020b08d8(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x3218 - 0xC];
    s32 unk_3218;
    u8 unk_321C[0xbd98 - 0x321C];
    s32 unk_BAAC;
};
void func_0202c2b0(struct S *s, s32 a) {
    struct Q q;
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (s->unk_3218 != s->unk_04) {
        q.b = s->unk_BAAC;
        q.a = 3;
        func_020025b0(s->unk_08, s->unk_3218, &q, 0);
    }
    func_02013a64(s, a);
}
