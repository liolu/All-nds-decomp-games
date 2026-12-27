#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020022c0(s32, s32, struct Q *, s32);
s32 func_020c8c8c(s32);
void func_02066668(void *, s32);
void *func_02123e30(s32, s32);
void func_020f53ec(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x23B4 - 0xC];
    s32 unk_23B4;
    u8 unk_23B8;
};
void func_02056844(struct S *s, s32 a) {
    struct Q q;
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (s->unk_23B8 != 0) {
        q.a = 0;
        func_020022c0(s->unk_08, s->unk_23B4, &q, 0);
        func_020f53ec(func_02123e30(a, 0xa9), 2);
        return;
    }
    func_02066668(s, a);
}
