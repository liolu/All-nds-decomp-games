#include "m2c.h"

struct S {
    virtual void v0();
    virtual void v1();
    virtual void v2(void *d, s32 n);
};
struct A {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void *data();
    virtual s32 size();
    virtual void *at(s32 i);
};
static inline void Io(S *s, void *d, s32 n) {
    s->v2(d, n);
}
static inline void Put0_28(S *s, A &a) {
    Io(s, a.at(0), a.size() * 1);
}
static inline void Put1_28(S *s, A &a) {
    Io(s, a.at(0), a.size() * 2);
}
static inline void Put2_20(S *s, A &a) {
    u32 n = a.size() * 4;
    s->v2(a.data(), n);
}
static inline void Put2_28(S *s, A &a) {
    Io(s, a.at(0), a.size() * 4);
}

extern "C" void func_020ae25c(u8 *p, S *s) {
    s32 i;
    Io(s, p + 0x4, 0x4);
    Io(s, p + 0x8e5c, 0x1);
    Io(s, p + 0x15f4, 0x2e0);
    Io(s, p + 0x8, 0x2);
    Io(s, p + 0xa, 0x2);
    Io(s, p + 0xc, 0x20);
    Put2_28(s, *(A *) (p + 0x2c));
    Io(s, p + 0x108, 0x4);
    Put2_28(s, *(A *) (p + 0x10c));
    Put2_28(s, *(A *) (p + 0x398));
    Put2_28(s, *(A *) (p + 0x624));
    Put2_28(s, *(A *) (p + 0x8b0));
    Put2_28(s, *(A *) (p + 0xb3c));
    Put2_28(s, *(A *) (p + 0xbb8));
    Io(s, p + 0xfbc, 0x14);
    Io(s, p + 0xfd0, 0xc);
    Io(s, p + 0x8e3c, 0x18);
    Io(s, p + 0xfdc, 0x618);
    Io(s, p + 0x18d4, 0x10);
    Io(s, p + 0x18e4, 0x3570);
    Io(s, p + 0x4e54, 0x18);
    Io(s, p + 0x4e6c, 0x3c8);
    Io(s, p + 0x5234, 0x4);
    Io(s, p + 0x5238, 0x4);
    Io(s, p + 0x523c, 0x7f8);
    Io(s, p + 0x5a34, 0x20);
    Io(s, p + 0x5a54, 0x3f0);
    Io(s, p + 0x5e44, 0x20);
    Io(s, p + 0x5e64, 0x48);
    Io(s, p + 0x5eac, 0x2a0);
    Io(s, p + 0x614c, 0x24);
    Io(s, p + 0x6170, 0x38);
    Io(s, p + 0x61a8, 0x40);
    Io(s, p + 0x61e8, 0x4);
    Io(s, p + 0x61ec, 0x34);
    Io(s, p + 0x6220, 0x2);
    Io(s, p + 0x6222, 0x2);
    Io(s, p + 0x6224, 0x2);
    Io(s, p + 0x6226, 0x2);
    Io(s, p + 0x6228, 0x120);
    Io(s, p + 0x6348, 0x448);
    Put2_20(s, *(A *) (p + 0x6790));
    Put2_20(s, *(A *) (p + 0x7140));
    Put2_20(s, *(A *) (p + 0x72c0));
    Put2_20(s, *(A *) (p + 0x7368));
    Put0_28(s, *(A *) (p + 0x737c));
    Put2_28(s, *(A *) (p + 0x73b0));
    Put1_28(s, *(A *) (p + 0x73c4));
    Io(s, p + 0x7420, 0x1c);
    Put2_20(s, *(A *) (p + 0x743c));
    Io(s, p + 0x744c, 0x30);
    Io(s, p + 0x747c, 0x8);
    Io(s, p + 0x7484, 0x30);
    Io(s, p + 0x74b4, 0xcc);
    Put2_20(s, *(A *) (p + 0x7580));
    Put2_20(s, *(A *) (p + 0x7588));
    Put2_20(s, *(A *) (p + 0x7594));
    Put2_20(s, *(A *) (p + 0x75a0));
    Io(s, p + 0x75ac, 0x258);
    Io(s, p + 0x7804, 0x4);
    Io(s, p + 0x7808, 0x4);
    Put2_20(s, *(A *) (p + 0x780c));
    Io(s, p + 0x7814, 0x24);
    Io(s, p + 0x7838, 0xc);
    Put2_20(s, *(A *) (p + 0x7844));
    for (i = 0; i < 0x8c; i++) {
        Io(s, p + 0x785c + i * 0x20, 0x20);
    }
    Io(s, p + 0x8e54, 8);
}
