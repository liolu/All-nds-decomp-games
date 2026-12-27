#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_02004614(s32, s32, struct Q *, s32);
void func_02014680(void *, s32);
s32 func_020c5ed4(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x255c - 0xC];
    u8 flag;
};
void func_02065e0c(struct S *s, s32 a) {
    struct Q q;
    if (func_020c5ed4(0) != 0) {
        return;
    }
    if (s->flag != 0) {
        q.a = 0;
        func_02004614(s->unk_08, 1, &q, 0);
        return;
    }
    func_02014680(s, a);
}
