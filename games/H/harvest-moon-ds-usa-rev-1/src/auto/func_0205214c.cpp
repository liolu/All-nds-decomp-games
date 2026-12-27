#include "m2c.h"
extern "C" {
extern s32 data_0217f2a4[], data_02183bbc[], data_0218d76c[], data_0217f424[], data_0217f3f8[], data_0217f414[],
    data_02181ee8[], data_02181f04[];
struct G {
    s32 a;
    void *p;
};
extern G data_021546ac;
extern u8 data_0219ce70[], data_0219d070[];
void func_0202191c(void *);
void func_02025050(void *);
void func_02018114(void *);
void func_02018140(void *);
void func_02024978();
void func_021444e8(void *, s32, s32);
void func_02144460(s32, void *, s32);
void func_02024e00(s32, s32, s32, s32, s32);
void func_0202508c(void *, s32, s32, s32, s32);
void func_02018230(void *, void *, s32);
void func_020c7928(s32, s32, s32);
}
struct Spr {
    u8 p[0xC];
};
struct Base {
    void *vt;
    s32 f4;
    s32 f8;
    Base(s32 a, s32 b) {
        vt = data_0217f2a4;
        f4 = b;
        f8 = a;
    }
};
struct Mid : Base {
    u8 pc[0x1DA0];
    Mid(s32 a, s32 b) :
        Base(a, b) {
        vt = data_02183bbc;
        func_0202191c(pc);
    }
};
struct Anim0 {
    u8 p[0x30];
    Anim0() {
        func_02018114(this);
    }
};
struct Anim1 : Anim0 {
    void *vt2;
    u16 a, b, c, d;
    s32 e;
    Anim1() {
        vt2 = data_0217f424;
        a   = 0;
        b   = 0;
        c   = 0;
        d   = 0;
        e   = 0;
    }
};
struct Anim2 : Anim1 {
    Anim2() {
        *(void **) this = data_0217f3f8;
        vt2             = data_0217f414;
    }
};
struct Anim3 : Anim2 {
    Anim3() {
        *(void **) this = data_02181ee8;
        vt2             = data_02181f04;
    }
};
struct SprC : Spr {
    SprC() {
        func_02025050(this);
    }
};
struct AnimB {
    u8 p[0x48];
    AnimB() {
        func_02018140(this);
    }
};
struct Obj : Mid {
    SprC s1;
    Anim3 an;
    SprC s2;
    AnimB an2;
    Obj(s32 a, s32 b, s32 c, u8 d);
};
extern "C" {
u8 *func_0205214c(u8 *self, s32 a, s32 b, s32 c, u8 d) {
    Base *base = (Base *) self;
    base->vt   = data_0217f2a4;
    base->f4   = b;
    base->f8   = a;
    base->vt   = data_02183bbc;
    func_0202191c(self + 0xC);
    base->vt = data_0218d76c;
    func_02025050(self + 0x1DAC);
    {
        Anim3 *p = (Anim3 *) (self + 0x1DB8);
        func_02018114(p);
        p->vt2                     = data_0217f424;
        p->a                       = 0;
        p->b                       = 0;
        p->c                       = 0;
        p->d                       = 0;
        p->e                       = 0;
        *(void **) (self + 0x1DB8) = data_0217f3f8;
        p->vt2                     = data_0217f414;
        *(void **) (self + 0x1DB8) = data_02181ee8;
        p->vt2                     = data_02181f04;
    }
    func_02025050(self + 0x1DF8);
    func_02018140(self + 0x1E04);
    *(u8 *) (self + 0x1E34)  = d;
    *(u16 *) (self + 0x1DA4) = c;
    func_02024978();
    s32 m;
    s32 n = c - 1;
    m     = n;
    if (*(s32 *) (self + 4) == 0x33) {
        m = 9;
    }
    func_021444e8(data_021546ac.p, 0x6200000, 0x600);
    {
        u8 *dst = (u8 *) 0x6200208;
        s32 i;
        for (i = 8; i < 0x18; i++) {
            func_02144460(0, dst, 0x38);
            dst += 0x40;
        }
    }
    func_021444e8(data_0219ce70, 0x6200000, data_0219d070 - data_0219ce70);
    func_02024e00(m, 0x6210000, 0x6210000 - 0xDE00, 4, 0);
    func_0202508c(self + 0x1DAC, 0, 1, 1, 0);
    func_02018230(self + 0x1DB8, self + 0x1DAC, 4);
    *(s32 *) (self + 0x1DBC) = 0x1000;
    *(s32 *) (self + 0x1DC0) = 0xB400;
    *(s16 *) (self + 0x1DEC) = -0x10;
    *(s16 *) (self + 0x1DEE) = -12;
    *(s16 *) (self + 0x1DF0) = 0x20;
    *(s16 *) (self + 0x1DF2) = 0x18;
    func_0202508c(self + 0x1DF8, 0x16, (u16) (*(u16 *) (self + 0x1DB4) + *(u16 *) (self + 0x1DB6)), 3, 0);
    func_02018230(self + 0x1E04, self + 0x1DF8, n);
    *(s32 *) (self + 0x1E08) = 0xC000;
    *(s32 *) (self + 0x1E0C) = 0xA800;
    *(u8 *) (self + 0x1E14)  = 1;
    *(u8 *) (self + 0x1DA8)  = 0;
    *(u16 *) (self + 0x1DA6) = 0x32;
    func_020c7928(2, 1, 0);
    return self;
}
}
