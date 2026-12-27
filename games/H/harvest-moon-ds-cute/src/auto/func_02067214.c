#include "m2c.h"
struct Q {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};
void func_020025b0(s32, s32, struct Q *, s32);
s32 func_020b08d8(s32);
void func_020af574(s32, s32, s32);
void func_02012008(void *, s32);
struct S {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_C[0x2505];
    u8 unk_2511;
    u8 unk_2512;
    u8 unk_2513[0x4D];
    u8 unk_2560;
    u8 unk_2561[0x7EB];
    s32 unk_2D4C;
};
void func_02067214(struct S *s, s32 a) {
    struct Q q;
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (s->unk_2560 != 0 && s->unk_2511 != 0) {
        if (s->unk_2512 == 0) {
            func_020af574(6, 1, 1);
            func_020af574(6, 1, 0);
            s->unk_2512 = 1;
        } else {
            q.a = 0;
            func_020025b0(s->unk_08, s->unk_2D4C, &q, 0);
            return;
        }
    }
    func_02012008(s, a);
}
