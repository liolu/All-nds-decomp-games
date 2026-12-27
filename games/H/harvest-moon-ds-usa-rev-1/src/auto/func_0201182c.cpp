/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217f588[], data_02181a88[];
extern s8 data_0217f668[], data_02180be4[], data_0217f598[], data_0217f5bc[], data_02180e64[], data_02180e88[],
    data_02180e10[], data_02180e34[], data_02180dbc[], data_02180de0[], data_02180d68[], data_02180d8c[], data_02180d14[],
    data_02180d38[], data_02180cc0[], data_02180ce4[], data_02180c6c[], data_02180c90[], data_02180c18[], data_02180c3c[];
void func_02002228(s32, void *);
void func_02006978(void *, s32, s32);
void func_020069dc(void *);
void func_02010a44(void *);
void func_02025b58(void *, s32, s32, s32);
void func_020c16c8(void *);
void func_020c7928(s32, s32, s32);
void func_02016ad0(void *);
void func_02016b28(void *);
void func_02016b80(void *);
void func_02016bd8(void *);
void func_02016c30(void *);
void func_02016c88(void *);
void func_02016ce0(void *);
void func_02016d38(void *);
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
        p    = data_0217f588;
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
extern "C" void *func_0201182c(Scr *self, s32 arg) {
    func_02025b58(self, arg, 1, 0);
    self->vt    = data_02180be4;
    self->f2584 = 0;
    self->f2588 = 0;
    self->f258c = 2;
    self->f2590 = 0;
    self->f2594 = 2;
    {
        S0 *s = &self->m0;
        func_02006978(s, 0x20, 0x18);
        s->vt = data_0217f668;
        func_020069dc(&s->g);
        G0 *g = &s->g;
        s->vt = data_0217f598;
        g->vt = data_0217f5bc;
    }
    {
        S11 *s = &self->m2bf8;
        func_02006978(s, 11, 2);
        s->vt = data_0217f668;
        func_02016ad0(&s->g);
        G11 *g = &s->g;
        s->vt  = data_02180e64;
        g->vt  = data_02180e88;
    }
    {
        S11 *s = &self->m2c34;
        func_02006978(s, 11, 2);
        s->vt = data_0217f668;
        func_02016ad0(&s->g);
        G11 *g = &s->g;
        s->vt  = data_02180e64;
        g->vt  = data_02180e88;
    }
    {
        S4 *s = &self->m2c70;
        func_02006978(s, 4, 2);
        s->vt = data_0217f668;
        func_02016b28(&s->g);
        G4 *g = &s->g;
        s->vt = data_02180e10;
        g->vt = data_02180e34;
    }
    {
        S4 *s = &self->m2c90;
        func_02006978(s, 4, 2);
        s->vt = data_0217f668;
        func_02016b28(&s->g);
        G4 *g = &s->g;
        s->vt = data_02180e10;
        g->vt = data_02180e34;
    }
    {
        S4 *s = &self->m2cb0;
        func_02006978(s, 4, 2);
        s->vt = data_0217f668;
        func_02016b28(&s->g);
        G4 *g = &s->g;
        s->vt = data_02180e10;
        g->vt = data_02180e34;
    }
    {
        S4 *s = &self->m2cd0;
        func_02006978(s, 4, 2);
        s->vt = data_0217f668;
        func_02016b28(&s->g);
        G4 *g = &s->g;
        s->vt = data_02180e10;
        g->vt = data_02180e34;
    }
    {
        S7 *s = &self->m2cf0;
        func_02006978(s, 7, 2);
        s->vt = data_0217f668;
        func_02016b80(&s->g);
        G7 *g = &s->g;
        s->vt = data_02180dbc;
        g->vt = data_02180de0;
    }
    {
        S7 *s = &self->m2d1c;
        func_02006978(s, 7, 2);
        s->vt = data_0217f668;
        func_02016b80(&s->g);
        G7 *g = &s->g;
        s->vt = data_02180dbc;
        g->vt = data_02180de0;
    }
    {
        S11 *s = &self->m2d48;
        func_02006978(s, 11, 2);
        s->vt = data_0217f668;
        func_02016ad0(&s->g);
        G11 *g = &s->g;
        s->vt  = data_02180e64;
        g->vt  = data_02180e88;
    }
    {
        S11 *s = &self->m2d84;
        func_02006978(s, 11, 2);
        s->vt = data_0217f668;
        func_02016ad0(&s->g);
        G11 *g = &s->g;
        s->vt  = data_02180e64;
        g->vt  = data_02180e88;
    }
    {
        S7 *s = &self->m2dc0;
        func_02006978(s, 7, 2);
        s->vt = data_0217f668;
        func_02016b80(&s->g);
        G7 *g = &s->g;
        s->vt = data_02180dbc;
        g->vt = data_02180de0;
    }
    {
        S7 *s = &self->m2dec;
        func_02006978(s, 7, 2);
        s->vt = data_0217f668;
        func_02016b80(&s->g);
        G7 *g = &s->g;
        s->vt = data_02180dbc;
        g->vt = data_02180de0;
    }
    {
        S9 *s = &self->m2e18;
        func_02006978(s, 9, 2);
        s->vt = data_0217f668;
        func_02016bd8(&s->g);
        G9 *g = &s->g;
        s->vt = data_02180d68;
        g->vt = data_02180d8c;
    }
    {
        S9 *s = &self->m2e4c;
        func_02006978(s, 9, 2);
        s->vt = data_0217f668;
        func_02016bd8(&s->g);
        G9 *g = &s->g;
        s->vt = data_02180d68;
        g->vt = data_02180d8c;
    }
    {
        S9 *s = &self->m2e80;
        func_02006978(s, 9, 2);
        s->vt = data_0217f668;
        func_02016bd8(&s->g);
        G9 *g = &s->g;
        s->vt = data_02180d68;
        g->vt = data_02180d8c;
    }
    {
        S9 *s = &self->m2eb4;
        func_02006978(s, 9, 2);
        s->vt = data_0217f668;
        func_02016bd8(&s->g);
        G9 *g = &s->g;
        s->vt = data_02180d68;
        g->vt = data_02180d8c;
    }
    {
        S5 *s = &self->m2ee8;
        func_02006978(s, 5, 2);
        s->vt = data_0217f668;
        func_02016c30(&s->g);
        G5 *g = &s->g;
        s->vt = data_02180d14;
        g->vt = data_02180d38;
    }
    {
        S5 *s = &self->m2f0c;
        func_02006978(s, 5, 2);
        s->vt = data_0217f668;
        func_02016c30(&s->g);
        G5 *g = &s->g;
        s->vt = data_02180d14;
        g->vt = data_02180d38;
    }
    {
        S10 *s = &self->m2f30;
        func_02006978(s, 10, 2);
        s->vt = data_0217f668;
        func_02016c88(&s->g);
        G10 *g = &s->g;
        s->vt  = data_02180cc0;
        g->vt  = data_02180ce4;
    }
    {
        S10 *s = &self->m2f68;
        func_02006978(s, 10, 2);
        s->vt = data_0217f668;
        func_02016c88(&s->g);
        G10 *g = &s->g;
        s->vt  = data_02180cc0;
        g->vt  = data_02180ce4;
    }
    {
        S5 *s = &self->m2fa0;
        func_02006978(s, 5, 2);
        s->vt = data_0217f668;
        func_02016c30(&s->g);
        G5 *g = &s->g;
        s->vt = data_02180d14;
        g->vt = data_02180d38;
    }
    {
        S5 *s = &self->m2fc4;
        func_02006978(s, 5, 2);
        s->vt = data_0217f668;
        func_02016c30(&s->g);
        G5 *g = &s->g;
        s->vt = data_02180d14;
        g->vt = data_02180d38;
    }
    {
        S6 *s = &self->m2fe8;
        func_02006978(s, 6, 2);
        s->vt = data_0217f668;
        func_02016ce0(&s->g);
        G6 *g = &s->g;
        s->vt = data_02180c6c;
        g->vt = data_02180c90;
    }
    {
        S6 *s = &self->m3010;
        func_02006978(s, 6, 2);
        s->vt = data_0217f668;
        func_02016ce0(&s->g);
        G6 *g = &s->g;
        s->vt = data_02180c6c;
        g->vt = data_02180c90;
    }
    {
        S8 *s = &self->m3038;
        func_02006978(s, 8, 2);
        s->vt = data_0217f668;
        func_02016d38(&s->g);
        G8 *g = &s->g;
        s->vt = data_02180c18;
        g->vt = data_02180c3c;
    }
    {
        S8 *s = &self->m3068;
        func_02006978(s, 8, 2);
        s->vt = data_0217f668;
        func_02016d38(&s->g);
        G8 *g = &s->g;
        s->vt = data_02180c18;
        g->vt = data_02180c3c;
    }
    {
        S7 *s = &self->m3098;
        func_02006978(s, 7, 2);
        s->vt = data_0217f668;
        func_02016b80(&s->g);
        G7 *g = &s->g;
        s->vt = data_02180dbc;
        g->vt = data_02180de0;
    }
    {
        S7 *s = &self->m30c4;
        func_02006978(s, 7, 2);
        s->vt = data_0217f668;
        func_02016b80(&s->g);
        G7 *g = &s->g;
        s->vt = data_02180dbc;
        g->vt = data_02180de0;
    }
    {
        S6 *s = &self->m30f0;
        func_02006978(s, 6, 2);
        s->vt = data_0217f668;
        func_02016ce0(&s->g);
        G6 *g = &s->g;
        s->vt = data_02180c6c;
        g->vt = data_02180c90;
    }
    {
        S6 *s = &self->m3118;
        func_02006978(s, 6, 2);
        s->vt = data_0217f668;
        func_02016ce0(&s->g);
        G6 *g = &s->g;
        s->vt = data_02180c6c;
        g->vt = data_02180c90;
    }
    {
        S8 *s = &self->m3140;
        func_02006978(s, 8, 2);
        s->vt = data_0217f668;
        func_02016d38(&s->g);
        G8 *g = &s->g;
        s->vt = data_02180c18;
        g->vt = data_02180c3c;
    }
    {
        S8 *s = &self->m3170;
        func_02006978(s, 8, 2);
        s->vt = data_0217f668;
        func_02016d38(&s->g);
        G8 *g = &s->g;
        s->vt = data_02180c18;
        g->vt = data_02180c3c;
    }
    {
        S6 *s = &self->m31a0;
        func_02006978(s, 6, 2);
        s->vt = data_0217f668;
        func_02016ce0(&s->g);
        G6 *g = &s->g;
        s->vt = data_02180c6c;
        g->vt = data_02180c90;
    }
    {
        S6 *s = &self->m31c8;
        func_02006978(s, 6, 2);
        s->vt = data_0217f668;
        func_02016ce0(&s->g);
        G6 *g = &s->g;
        s->vt = data_02180c6c;
        g->vt = data_02180c90;
    }
    func_02010a44(self);
    {
        s32 u = *(s32 *) ((u8 *) self + 8);
        Msg m((s32) data_02181a88);
        func_02002228(u, &m);
    }
    func_020c16c8((u8 *) self + 0x2598);
    func_020c7928(1, 1, 0);
    return self;
}
