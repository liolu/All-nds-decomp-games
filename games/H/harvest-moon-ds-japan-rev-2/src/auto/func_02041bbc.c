#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_02004270(s32, s32, struct Q *, s32);
void func_0201f580(void *);
s32 func_020c0260(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x9A54 - 0xC];
    s32 unk_9A54;
};
void func_02041bbc(struct S *s) {
    struct Q q;
    if (func_020c0260(0) != 0) {
        return;
    }
    if (s->unk_9A54 != s->unk_04) {
        q.a = 0;
        func_02004270(s->unk_08, s->unk_9A54, &q, 0);
    }
    func_0201f580(&s->unk_0C);
}
