/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_0217ee0c[];
extern s8 data_0217c8c8[], data_0217df94[], data_0217c7f8[], data_0217c81c[], data_0217e214[], data_0217e238[],
    data_0217e1c0[], data_0217e1e4[], data_0217e16c[], data_0217e190[], data_0217e118[], data_0217e13c[], data_0217e0c4[],
    data_0217e0e8[], data_0217e070[], data_0217e094[], data_0217e01c[], data_0217e040[], data_0217dfc8[], data_0217dfec[];
void func_02002228(s32, void *);
void func_02006974(void *, s32, s32);
void func_020069d8(void *);
void func_02010b54(void *);
void func_02025250(void *, s32, s32, s32);
void func_020c0838(void *);
void func_020c62fc(s32, s32, s32);
void func_020161a4(void *);
void func_020161fc(void *);
void func_02016254(void *);
void func_020162ac(void *);
void func_02016304(void *);
void func_0201635c(void *);
void func_020163b4(void *);
void func_0201640c(void *);
}
struct G0 {
    void *vt;
    u16 cells[768];
};
struct S0 {
    void *vt;
    s32 a, b;
    G0 g;
};
struct G11 {
    void *vt;
    u16 cells[22];
};
struct S11 {
    void *vt;
    s32 a, b;
    G11 g;
};
struct G4 {
    void *vt;
    u16 cells[8];
};
struct S4 {
    void *vt;
    s32 a, b;
    G4 g;
};
struct G7 {
    void *vt;
    u16 cells[14];
};
struct S7 {
    void *vt;
    s32 a, b;
    G7 g;
};
struct G9 {
    void *vt;
    u16 cells[18];
};
struct S9 {
    void *vt;
    s32 a, b;
    G9 g;
};
struct G5 {
    void *vt;
    u16 cells[10];
};
struct S5 {
    void *vt;
    s32 a, b;
    G5 g;
};
struct G10 {
    void *vt;
    u16 cells[20];
};
struct S10 {
    void *vt;
    s32 a, b;
    G10 g;
};
struct G6 {
    void *vt;
    u16 cells[12];
};
struct S6 {
    void *vt;
    s32 a, b;
    G6 g;
};
struct G8 {
    void *vt;
    u16 cells[16];
};
struct S8 {
    void *vt;
    s32 a, b;
    G8 g;
};
struct SM {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    SM s;
    s8 rest[24];
    Msg(s32 q) {
        p    = data_0217c7e8;
        n    = 8;
        SM x = {0};
        x.v  = q;
        x.a  = 0;
        x.b  = 0;
        x.c  = 0;
        s.v  = x.v;
        s.a  = x.a;
        s.b  = x.b;
        s.c  = x.c;
        s.d  = x.d;
    }
};
struct Scr {
    void *vt;
    s32 pad[2];
    u8 pad0[0x2584 - 12];
    s32 f2584, f2588, f258c, f2590, f2594;
    u8 pad1[0x25e8 - 0x2598];
    S0 m0;
    S11 m2bf8;
    S11 m2c34;
    S4 m2c70;
    S4 m2c90;
    S4 m2cb0;
    S4 m2cd0;
    S7 m2cf0;
    S7 m2d1c;
    S11 m2d48;
    S11 m2d84;
    S7 m2dc0;
    S7 m2dec;
    S9 m2e18;
    S9 m2e4c;
    S9 m2e80;
    S9 m2eb4;
    S5 m2ee8;
    S5 m2f0c;
    S10 m2f30;
    S10 m2f68;
    S5 m2fa0;
    S5 m2fc4;
    S6 m2fe8;
    S6 m3010;
    S8 m3038;
    S8 m3068;
    S7 m3098;
    S7 m30c4;
    S6 m30f0;
    S6 m3118;
    S8 m3140;
    S8 m3170;
    S6 m31a0;
    S6 m31c8;
};
extern "C" void *func_0201193c(Scr *self, s32 arg) {
    func_02025250(self, arg, 1, 0);
    self->vt    = data_0217df94;
    self->f2584 = 0;
    self->f2588 = 0;
    self->f258c = 2;
    self->f2590 = 0;
    self->f2594 = 2;
    {
        S0 *s = &self->m0;
        func_02006974(s, 0x20, 0x18);
        s->vt = data_0217c8c8;
        func_020069d8(&s->g);
        G0 *g = &s->g;
        s->vt = data_0217c7f8;
        g->vt = data_0217c81c;
    }
    {
        S11 *s = &self->m2bf8;
        func_02006974(s, 11, 2);
        s->vt = data_0217c8c8;
        func_020161a4(&s->g);
        G11 *g = &s->g;
        s->vt  = data_0217e214;
        g->vt  = data_0217e238;
    }
    {
        S11 *s = &self->m2c34;
        func_02006974(s, 11, 2);
        s->vt = data_0217c8c8;
        func_020161a4(&s->g);
        G11 *g = &s->g;
        s->vt  = data_0217e214;
        g->vt  = data_0217e238;
    }
    {
        S4 *s = &self->m2c70;
        func_02006974(s, 4, 2);
        s->vt = data_0217c8c8;
        func_020161fc(&s->g);
        G4 *g = &s->g;
        s->vt = data_0217e1c0;
        g->vt = data_0217e1e4;
    }
    {
        S4 *s = &self->m2c90;
        func_02006974(s, 4, 2);
        s->vt = data_0217c8c8;
        func_020161fc(&s->g);
        G4 *g = &s->g;
        s->vt = data_0217e1c0;
        g->vt = data_0217e1e4;
    }
    {
        S4 *s = &self->m2cb0;
        func_02006974(s, 4, 2);
        s->vt = data_0217c8c8;
        func_020161fc(&s->g);
        G4 *g = &s->g;
        s->vt = data_0217e1c0;
        g->vt = data_0217e1e4;
    }
    {
        S4 *s = &self->m2cd0;
        func_02006974(s, 4, 2);
        s->vt = data_0217c8c8;
        func_020161fc(&s->g);
        G4 *g = &s->g;
        s->vt = data_0217e1c0;
        g->vt = data_0217e1e4;
    }
    {
        S7 *s = &self->m2cf0;
        func_02006974(s, 7, 2);
        s->vt = data_0217c8c8;
        func_02016254(&s->g);
        G7 *g = &s->g;
        s->vt = data_0217e16c;
        g->vt = data_0217e190;
    }
    {
        S7 *s = &self->m2d1c;
        func_02006974(s, 7, 2);
        s->vt = data_0217c8c8;
        func_02016254(&s->g);
        G7 *g = &s->g;
        s->vt = data_0217e16c;
        g->vt = data_0217e190;
    }
    {
        S11 *s = &self->m2d48;
        func_02006974(s, 11, 2);
        s->vt = data_0217c8c8;
        func_020161a4(&s->g);
        G11 *g = &s->g;
        s->vt  = data_0217e214;
        g->vt  = data_0217e238;
    }
    {
        S11 *s = &self->m2d84;
        func_02006974(s, 11, 2);
        s->vt = data_0217c8c8;
        func_020161a4(&s->g);
        G11 *g = &s->g;
        s->vt  = data_0217e214;
        g->vt  = data_0217e238;
    }
    {
        S7 *s = &self->m2dc0;
        func_02006974(s, 7, 2);
        s->vt = data_0217c8c8;
        func_02016254(&s->g);
        G7 *g = &s->g;
        s->vt = data_0217e16c;
        g->vt = data_0217e190;
    }
    {
        S7 *s = &self->m2dec;
        func_02006974(s, 7, 2);
        s->vt = data_0217c8c8;
        func_02016254(&s->g);
        G7 *g = &s->g;
        s->vt = data_0217e16c;
        g->vt = data_0217e190;
    }
    {
        S9 *s = &self->m2e18;
        func_02006974(s, 9, 2);
        s->vt = data_0217c8c8;
        func_020162ac(&s->g);
        G9 *g = &s->g;
        s->vt = data_0217e118;
        g->vt = data_0217e13c;
    }
    {
        S9 *s = &self->m2e4c;
        func_02006974(s, 9, 2);
        s->vt = data_0217c8c8;
        func_020162ac(&s->g);
        G9 *g = &s->g;
        s->vt = data_0217e118;
        g->vt = data_0217e13c;
    }
    {
        S9 *s = &self->m2e80;
        func_02006974(s, 9, 2);
        s->vt = data_0217c8c8;
        func_020162ac(&s->g);
        G9 *g = &s->g;
        s->vt = data_0217e118;
        g->vt = data_0217e13c;
    }
    {
        S9 *s = &self->m2eb4;
        func_02006974(s, 9, 2);
        s->vt = data_0217c8c8;
        func_020162ac(&s->g);
        G9 *g = &s->g;
        s->vt = data_0217e118;
        g->vt = data_0217e13c;
    }
    {
        S5 *s = &self->m2ee8;
        func_02006974(s, 5, 2);
        s->vt = data_0217c8c8;
        func_02016304(&s->g);
        G5 *g = &s->g;
        s->vt = data_0217e0c4;
        g->vt = data_0217e0e8;
    }
    {
        S5 *s = &self->m2f0c;
        func_02006974(s, 5, 2);
        s->vt = data_0217c8c8;
        func_02016304(&s->g);
        G5 *g = &s->g;
        s->vt = data_0217e0c4;
        g->vt = data_0217e0e8;
    }
    {
        S10 *s = &self->m2f30;
        func_02006974(s, 10, 2);
        s->vt = data_0217c8c8;
        func_0201635c(&s->g);
        G10 *g = &s->g;
        s->vt  = data_0217e070;
        g->vt  = data_0217e094;
    }
    {
        S10 *s = &self->m2f68;
        func_02006974(s, 10, 2);
        s->vt = data_0217c8c8;
        func_0201635c(&s->g);
        G10 *g = &s->g;
        s->vt  = data_0217e070;
        g->vt  = data_0217e094;
    }
    {
        S5 *s = &self->m2fa0;
        func_02006974(s, 5, 2);
        s->vt = data_0217c8c8;
        func_02016304(&s->g);
        G5 *g = &s->g;
        s->vt = data_0217e0c4;
        g->vt = data_0217e0e8;
    }
    {
        S5 *s = &self->m2fc4;
        func_02006974(s, 5, 2);
        s->vt = data_0217c8c8;
        func_02016304(&s->g);
        G5 *g = &s->g;
        s->vt = data_0217e0c4;
        g->vt = data_0217e0e8;
    }
    {
        S6 *s = &self->m2fe8;
        func_02006974(s, 6, 2);
        s->vt = data_0217c8c8;
        func_020163b4(&s->g);
        G6 *g = &s->g;
        s->vt = data_0217e01c;
        g->vt = data_0217e040;
    }
    {
        S6 *s = &self->m3010;
        func_02006974(s, 6, 2);
        s->vt = data_0217c8c8;
        func_020163b4(&s->g);
        G6 *g = &s->g;
        s->vt = data_0217e01c;
        g->vt = data_0217e040;
    }
    {
        S8 *s = &self->m3038;
        func_02006974(s, 8, 2);
        s->vt = data_0217c8c8;
        func_0201640c(&s->g);
        G8 *g = &s->g;
        s->vt = data_0217dfc8;
        g->vt = data_0217dfec;
    }
    {
        S8 *s = &self->m3068;
        func_02006974(s, 8, 2);
        s->vt = data_0217c8c8;
        func_0201640c(&s->g);
        G8 *g = &s->g;
        s->vt = data_0217dfc8;
        g->vt = data_0217dfec;
    }
    {
        S7 *s = &self->m3098;
        func_02006974(s, 7, 2);
        s->vt = data_0217c8c8;
        func_02016254(&s->g);
        G7 *g = &s->g;
        s->vt = data_0217e16c;
        g->vt = data_0217e190;
    }
    {
        S7 *s = &self->m30c4;
        func_02006974(s, 7, 2);
        s->vt = data_0217c8c8;
        func_02016254(&s->g);
        G7 *g = &s->g;
        s->vt = data_0217e16c;
        g->vt = data_0217e190;
    }
    {
        S6 *s = &self->m30f0;
        func_02006974(s, 6, 2);
        s->vt = data_0217c8c8;
        func_020163b4(&s->g);
        G6 *g = &s->g;
        s->vt = data_0217e01c;
        g->vt = data_0217e040;
    }
    {
        S6 *s = &self->m3118;
        func_02006974(s, 6, 2);
        s->vt = data_0217c8c8;
        func_020163b4(&s->g);
        G6 *g = &s->g;
        s->vt = data_0217e01c;
        g->vt = data_0217e040;
    }
    {
        S8 *s = &self->m3140;
        func_02006974(s, 8, 2);
        s->vt = data_0217c8c8;
        func_0201640c(&s->g);
        G8 *g = &s->g;
        s->vt = data_0217dfc8;
        g->vt = data_0217dfec;
    }
    {
        S8 *s = &self->m3170;
        func_02006974(s, 8, 2);
        s->vt = data_0217c8c8;
        func_0201640c(&s->g);
        G8 *g = &s->g;
        s->vt = data_0217dfc8;
        g->vt = data_0217dfec;
    }
    {
        S6 *s = &self->m31a0;
        func_02006974(s, 6, 2);
        s->vt = data_0217c8c8;
        func_020163b4(&s->g);
        G6 *g = &s->g;
        s->vt = data_0217e01c;
        g->vt = data_0217e040;
    }
    {
        S6 *s = &self->m31c8;
        func_02006974(s, 6, 2);
        s->vt = data_0217c8c8;
        func_020163b4(&s->g);
        G6 *g = &s->g;
        s->vt = data_0217e01c;
        g->vt = data_0217e040;
    }
    func_02010b54(self);
    {
        s32 u = *(s32 *) ((u8 *) self + 8);
        Msg m((s32) data_0217ee0c);
        func_02002228(u, &m);
    }
    func_020c0838((u8 *) self + 0x2598);
    func_020c62fc(1, 1, 0);
    return self;
}
