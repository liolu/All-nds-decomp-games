#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_02004270(s32, s32, struct Q *, s32);
s32 func_020c0260(s32);
void func_0205f578(void *, s32);
void *func_021201cc(s32, s32);
void func_020f1f68(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x23B4 - 0xC];
    s32 unk_23B4;
    u8 unk_23B8;
};
void func_020539bc(struct S *s, s32 a) {
    struct Q q;
    if (func_020c0260(0) != 0) {
        return;
    }
    if (s->unk_23B8 != 0) {
        q.a = 0;
        func_02004270(s->unk_08, s->unk_23B4, &q, 0);
        func_020f1f68(func_021201cc(a, 0xaa), 2);
        return;
    }
    func_0205f578(s, a);
}
