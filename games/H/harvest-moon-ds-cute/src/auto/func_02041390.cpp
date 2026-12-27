#include "m2c.h"
extern "C" {
extern s32 data_021698c8[], data_0216c93c[], data_021716f4[], data_02169a94[], data_02169a68[], data_02169a84[],
    data_0216b734[], data_0216b750[];
struct G {
    s32 a;
    void *p;
};
extern G data_0213d494;
extern u8 data_0217dd28[], data_0217df28[];
void func_0201b5e4(void *);
void func_0201ecf0(void *);
void func_02013e74(void *);
void func_02013ea0(void *);
void func_0201e650();
void func_0212d9c8(void *, s32, s32);
void func_0212d940(s32, void *, s32);
void func_0201ead8(s32, s32, s32, s32, s32);
void func_0201ed2c(void *, s32, s32, s32, s32);
void func_02013f90(void *, void *, s32);
void func_020af574(s32, s32, s32);
}
struct Spr {
    u8 p[0xC];
};
struct Base {
    void *vt;
    s32 f4;
    s32 f8;
    Base(s32 a, s32 b) {
        vt = data_021698c8;
        f4 = b;
        f8 = a;
    }
};
struct Mid : Base {
    u8 pc[0x1DA0];
    Mid(s32 a, s32 b) :
        Base(a, b) {
        vt = data_0216c93c;
        func_0201b5e4(pc);
    }
};
struct Anim0 {
    u8 p[0x30];
    Anim0() {
        func_02013e74(this);
    }
};
struct Anim1 : Anim0 {
    void *vt2;
    u16 a, b, c, d;
    s32 e;
    Anim1() {
        vt2 = data_02169a94;
        a   = 0;
        b   = 0;
        c   = 0;
        d   = 0;
        e   = 0;
    }
};
struct Anim2 : Anim1 {
    Anim2() {
        *(void **) this = data_02169a68;
        vt2             = data_02169a84;
    }
};
struct Anim3 : Anim2 {
    Anim3() {
        *(void **) this = data_0216b734;
        vt2             = data_0216b750;
    }
};
struct SprC : Spr {
    SprC() {
        func_0201ecf0(this);
    }
};
struct AnimB {
    u8 p[0x48];
    AnimB() {
        func_02013ea0(this);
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
u8 *func_02041390(u8 *self, s32 a, s32 b, s32 c, u8 d) {
    Base *base = (Base *) self;
    base->vt   = data_021698c8;
    base->f4   = b;
    base->f8   = a;
    base->vt   = data_0216c93c;
    func_0201b5e4(self + 0xC);
    base->vt = data_021716f4;
    func_0201ecf0(self + 0x1DAC);
    {
        Anim3 *p = (Anim3 *) (self + 0x1DB8);
        func_02013e74(p);
        p->vt2                     = data_02169a94;
        p->a                       = 0;
        p->b                       = 0;
        p->c                       = 0;
        p->d                       = 0;
        p->e                       = 0;
        *(void **) (self + 0x1DB8) = data_02169a68;
        p->vt2                     = data_02169a84;
        *(void **) (self + 0x1DB8) = data_0216b734;
        p->vt2                     = data_0216b750;
    }
    func_0201ecf0(self + 0x1DF8);
    func_02013ea0(self + 0x1E04);
    *(u8 *) (self + 0x1E34)  = d;
    *(u16 *) (self + 0x1DA4) = c;
    func_0201e650();
    s32 m;
    s32 n = c - 1;
    m     = n;
    if (*(s32 *) (self + 4) == 0x33) {
        m = 9;
    }
    func_0212d9c8(data_0213d494.p, 0x6200000, 0x600);
    {
        u8 *dst = (u8 *) 0x6200208;
        s32 i;
        for (i = 8; i < 0x18; i++) {
            func_0212d940(0, dst, 0x38);
            dst += 0x40;
        }
    }
    func_0212d9c8(data_0217dd28, 0x6200000, data_0217df28 - data_0217dd28);
    func_0201ead8(m, 0x6210000, 0x6210000 - 0xDE00, 4, 0);
    func_0201ed2c(self + 0x1DAC, 0, 1, 1, 0);
    func_02013f90(self + 0x1DB8, self + 0x1DAC, 4);
    *(s32 *) (self + 0x1DBC) = 0x1000;
    *(s32 *) (self + 0x1DC0) = 0xB400;
    *(s16 *) (self + 0x1DEC) = -0x10;
    *(s16 *) (self + 0x1DEE) = -12;
    *(s16 *) (self + 0x1DF0) = 0x20;
    *(s16 *) (self + 0x1DF2) = 0x18;
    func_0201ed2c(self + 0x1DF8, 0x16, (u16) (*(u16 *) (self + 0x1DB4) + *(u16 *) (self + 0x1DB6)), 3, 0);
    func_02013f90(self + 0x1E04, self + 0x1DF8, n);
    *(s32 *) (self + 0x1E08) = 0xC000;
    *(s32 *) (self + 0x1E0C) = 0xA800;
    *(u8 *) (self + 0x1E14)  = 1;
    *(u8 *) (self + 0x1DA8)  = 0;
    *(u16 *) (self + 0x1DA6) = 0x32;
    func_020af574(2, 1, 0);
    return self;
}
}
