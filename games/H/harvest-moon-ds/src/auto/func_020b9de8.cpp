#include "m2c.h"
struct E {
    u8 p[6];
    s16 f6;
    u8 p1[0x20];
};
struct G {
    u8 pad[0x523c];
    E e[1];
};
extern G *data_021c8c5c;
struct D {
    u32 a;
    u32 b;
    D() {}
    ~D() {}
};
static inline E *get(s32 i) {
    return &data_021c8c5c->e[i];
}
extern "C" void func_020b9de8(s32 a, s32 x, s32 y, s32 z) {
    D d;
    get(a - 1)->f6 = z + (x * 0x78 + y * 0x1E);
}
