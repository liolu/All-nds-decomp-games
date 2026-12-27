#include "m2c.h"
struct A {
    u8 p0;
    u8 kind;
    u8 p[6];
};
struct B {
    u16 f : 1;
    u16 pad : 15;
    u16 p;
};
struct G {
    u8 p0[0x6170];
    A a[7];
    u8 p1[0x61EC - 0x61A8];
    B b[13];
};
struct G2 {
    u8 p[0x7804];
    s32 extra;
    u8 p2[0x8E5C - 0x7808];
    u8 lang;
};
struct It {
    u8 p[0x2C];
};
static inline A *ga(u8 *d, s32 id) {
    return &((G *) d)->a[id - 0x41];
}
static inline B *gb(u8 *d, s32 id) {
    return &((G *) d)->b[id - 3];
}
extern "C" {
extern void func_0202c020(void *, u16, void *, s32, s32, u32, s32);
extern void func_0203a278(void *, s32, s32, void *, s32);
extern u8 *data_021c8c5c;
extern u32 data_021854a8[];
void func_02039c00(u8 *self, s32 x, s32 y, s32 id) {
    if (id != 0x17) {
        return;
    }
    s32 n = ((G2 *) data_021c8c5c)->extra;
    for (s32 i = 0x41; i < 0x48; i++) {
        if (ga(data_021c8c5c, i)->kind != 0xFF) {
            n++;
        }
    }
    for (s32 i = 3; i < 0x10; i++) {
        B v = *gb(data_021c8c5c, i);
        if (v.f) {
            n++;
        }
    }
    *(s32 *) (self + *(s32 *) (self + 0x2FA4) * 4 + 0x2B94) = n != 0 ? 0x1B : 0;
    s32 k                                                   = (*(s32 *) (self + 0x2FA4))++;
    func_0203a278(self, x * 8 + 0x28, y * 8 + 8, self + 0x2BE4 + k * 0x2C, 1);
    func_0202c020(self + 0x2B60, *(u16 *) (self + 0x2B90) + 0x2EC, self + 0x2588, x + 6, y,
                  data_021854a8[((G2 *) data_021c8c5c)->lang - 1], n);
}
}
