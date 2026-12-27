#include "m2c.h"
struct E {
    u8 p[0x14];
    s16 f;
    u8 p1[2];
};
struct G {
    u8 pad[0x5ea4];
    E e[1];
};
extern G *data_021c8c5c;
struct D {
    u32 a;
    u32 b;
    D() {}
    ~D() {}
};
struct O {
    s32 v;
    s32 id;
};
static inline E *get(s32 i) {
    return &data_021c8c5c->e[i];
}
extern "C" void func_020a8dd0(O *o, s32 x, s32 y, s32 z) {
    D d;
    get(o->id - 0x37)->f = z + (x * 0x78 + y * 0x1E);
}
