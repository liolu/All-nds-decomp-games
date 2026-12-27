#include "m2c.h"
struct E {
    u8 p[0xaa];
    s16 f;
};
struct G {
    u8 pad[0x5200];
    E e;
};
extern G *data_021cf9ac;
struct D {
    u32 a;
    u32 b;
    D() {}
    ~D() {}
};
extern "C" void func_020a2df0(s32 x, s32 y, s32 z) {
    D d;
    data_021cf9ac->e.f = z + (x * 0x78 + y * 0x1E);
}
