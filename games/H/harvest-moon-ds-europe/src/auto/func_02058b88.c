#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_02002380(s32, s32, struct Q *, s32);
s32 func_020bddb0(s32);
void func_0205bdfc(void *, s32);
void *func_02118e2c(s32, s32);
void func_020ea464(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x23B4 - 0xC];
    s32 unk_23B4;
    u8 unk_23B8;
};
void func_02058b88(struct S *s, s32 a) {
    struct Q q;
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (s->unk_23B8 != 0) {
        q.a = 0;
        func_02002380(s->unk_08, s->unk_23B4, &q, 0);
        func_020ea464(func_02118e2c(a, 0xab), 2);
        return;
    }
    func_0205bdfc(s, a);
}
