#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020025b0(s32, s32, struct Q *, s32);
void func_0201bab4(void *);
void func_02011da4(void *, s32);
s32 func_020b08d8(s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_C[0x2504];
    u8 unk_2510;
    u8 unk_2511[0x57F7];
    u8 unk_7D08;
};
void func_02064264(struct S *s, s32 a) {
    struct Q q;
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (s->unk_7D08 != 0) {
        q.a = 0;
        func_020025b0(s->unk_08, 0x49, &q, 0);
        return;
    }
    func_02011da4(s, a);
    func_0201bab4(&s->unk_2510);
}
