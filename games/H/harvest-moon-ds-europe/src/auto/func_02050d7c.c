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
void func_02053854(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x1F04 - 0xC];
    u8 unk_1F04;
    u8 unk_1F05;
};
void func_02050d7c(struct S *s, s32 a) {
    struct Q q;
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (s->unk_1F04 != 0) {
        q.a = 0;
        func_02002380(s->unk_08, 0x3E, &q, 0);
        return;
    }
    if (s->unk_1F05 != 0) {
        q.a = 0;
        func_02002380(s->unk_08, 0x3F, &q, 0);
        return;
    }
    func_02053854(s, a);
}
