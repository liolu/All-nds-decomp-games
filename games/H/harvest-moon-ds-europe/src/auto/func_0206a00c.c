#include "m2c.h"
void func_02025acc(s32, u32, s32, s32, s32);
struct S {
    u8 unk_00[0x12];
    u16 v;
};
void func_0206a00c(struct S *s, u16 a) {
    s->v = a;
    func_02025acc(0x1B, (s->v << 5) + 0x06018000, 0, 1, 1);
}
