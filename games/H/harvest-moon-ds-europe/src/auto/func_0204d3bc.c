#include "m2c.h"
extern u8 data_0214d0f4[];
extern const u8 data_0214d0fc[];
struct D {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
    u16 e;
    u16 f;
};
struct S {
    u8 unk_00[0x1F64];
    struct D t;
};
void func_0204d3bc(struct S *s, s32 d) {
    u8 w   = data_0214d0fc[d];
    s->t.a = d;
    s->t.e = d * 7 + 12;
    s->t.f = w * 2 + 600;
    if (d < 7) {
        s->t.c = d;
        s->t.d = 0;
    } else {
        d -= 7;
        s->t.c = d / 11;
        s->t.d = d % 11 + 1;
    }
    s->t.b = data_0214d0f4[s->t.c] + s->t.d;
}
