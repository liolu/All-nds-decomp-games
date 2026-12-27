#include "m2c.h"
struct E {
    u8 p[0x42];
    s16 f;
};
struct G {
    u8 pad[0x5200];
    E e;
};
extern G *data_021c0e20;
struct D {
    u32 a;
    u32 b;
    D() {}
    ~D() {}
};
extern "C" void func_020afd9c(s32 x, s32 y, s32 z) {
    D d;
    data_021c0e20->e.f = z + (x * 0x78 + y * 0x1E);
}
