/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* Matches. */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void v10(s32);
};
extern "C" {
struct A {
    s8 unk_0[4];
    s32 f4;
    s8 unk_8[2];
    u8 bA;
    u8 unk_b;
    s32 fC;
    s32 f10;
    s32 f14;
    s8 unk_18[0x34];
    u8 b4C;
    u8 unk_4d;
    s8 s4E;
    u8 unk_4f;
    s8 s50;
    s8 unk_51[0xF];
    s16 h60;
    s16 h62;
    s32 f64;
    s8 unk_68[8];
    s32 f70;
    s8 *f74;
};
struct R {
    u8 b0;
    u8 b1;
    u8 unk_2[2];
    s16 h4;
    s16 h6;
    s16 h8;
    s16 unk_a;
};
struct E {
    s16 x;
    s16 y;
    s8 st;
    s8 unk_5[3];
};
struct H1 {
    s8 unk_0[0xC00];
    E e[64];
    E *at(s32 i) {
        return &e[i];
    }
};
struct K {
    u8 unk_0[0x30];
    u16 on : 1;
    u8 cx;
    u8 cy;
};
struct G {
    s8 unk_0[0x3DC];
    H1 h;
};
struct W {
    s32 x;
    s32 v[2];
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
extern s8 *data_021c8c5c;
extern u8 data_0215d114[];
extern u8 data_0215d294[];
extern u8 data_0215d29c[];
extern u8 data_0215d2a4[];
extern u8 data_0215d2ac[];
extern u8 data_0215d2b4[];
extern u8 data_0215d2bc[];
extern s8 data_0217c7e8[];
void func_020e8c10(A *, s32);
s32 func_020d2154(s32, s32, s32 *);
s8 *func_020f3610(A *);
s32 func_020d22fc(s32, s32, s32);
void func_020ab1d4(s32, s32);
void func_020a88b8(W *, s32);
void func_020a89c4(W *);
void func_02002228(s8 *, Msg *);
void func_020f3778(A *, s32, s32);
void func_020e51e8(A *);
void func_020b1ab8(s32, s32 *, s32 *);
void func_020b1a34(s32, s32 *, s32 *);
void func_020f3754(A *, s32);
void func_020f3830(A *, s32, s32);
void func_020f3728(A *, s32);
void func_020e9848(A *, s32);
}
static inline H1 *gh() {
    return &((G *) data_021c8c5c)->h;
}
static inline K *gk() {
    return (K *) (data_021c8c5c + 0x61EC);
}
static inline R *gr(s32 id) {
    return (R *) (data_021c8c5c + 0x254 + 0x5800) + (id - 0x53);
}
static inline s32 st(A *a) {
    return a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4);
}
extern "C" {
void func_020e84a4(A *a, s32 b) {
    if (a->s4E != 0) {
        func_020e8c10(a, b);
        return;
    }
    s32 add;
    s32 v;
    R *rec;
    s32 n = a->f4;
    rec   = gr(n);
    if (rec->h8 == 0) {
        rec->h8 = ((u16(*)[5])(data_0215d114 + 0x46))[rec->b1][a->s50];
        a->h60  = func_020d2154(a->f70, a->h60, &a->f64);
        v       = a->h60;
        if (v != -1) {
            if (st(a) == gh()->at(v)->st) {
                if (func_020d22fc(a->f70, v, a->f64) == 0) {
                    return;
                }
                add = 0;
                if (a->f64 == 1) {
                    if (a->f4 == 0x6B) {
                        add = data_0215d294[a->s50];
                    } else {
                        add = data_0215d29c[a->s50];
                    }
                } else if (a->f64 == 2) {
                    add = a->f4 == 0x6B ? data_0215d2a4[a->s50] : data_0215d2ac[a->s50];
                    func_020ab1d4(0xB6, 1);
                } else if (a->f64 == 3) {
                    add = a->f4 == 0x6B ? data_0215d2b4[a->s50] : data_0215d2bc[a->s50];
                    func_020ab1d4(0xB4, 1);
                }
                {
                    W w;
                    func_020a88b8(&w, a->h60);
                    ((V *) w.v)->v10(add + ((V *) w.v)->v9());
                    ((V *) w.v)->v9();
                    func_020a89c4(&w);
                }
                Msg m;
                s8 *q = a->f74;
                m.p   = data_0217c7e8;
                m.n   = 0x11;
                func_02002228(q, &m);
                s32 x = gh()->at(v)->x;
                s32 y = gh()->at(v)->y;
                if (x >= 0xA8 && x <= 0xDF && y >= 0x1F9 && y <= 0x234) {
                    x = 0xDF;
                }
                u8 *g = (u8 *) data_021c8c5c;
                if (((K *) (g + 0x61EC))->on) {
                    K *k   = gk();
                    s32 cx = k->cx << 4;
                    s32 cy = k->cy << 4;
                    if (x > cx && x < cx + 0x30 && y > cy && y < cy + 0x40) {
                        x = cx + 0x2C;
                    }
                }
                func_020f3778(a, x, y);
                func_020e51e8(a);
                rec->b0 |= 4;
                return;
            }
            a->h62 = gh()->at(v)->st;
            if (a->h62 == 1) {
                s32 px, py;
                func_020b1ab8(st(a), &px, &py);
                func_020f3754(a, 1);
                func_020f3830(a, px, py);
            } else if (st(a) != 1) {
                s32 qx, qy;
                func_020b1ab8(st(a), &qx, &qy);
                func_020f3754(a, 1);
                func_020f3830(a, qx, qy);
            } else {
                s32 rx, ry;
                func_020f3754(a, *(s8 *) (data_021c8c5c + v * 8 + 0xFE0));
                func_020b1a34(st(a), &rx, &ry);
                func_020f3728(a, a->f14 - 0x800);
                func_020f3830(a, rx, ry);
            }
            func_020e9848(a, b);
            return;
        }
        if (st(a) == 1) {
            a->b4C  = 1;
            rec->h6 = 0;
            rec->h4 = 0;
            return;
        }
        s32 tx, ty;
        func_020b1ab8(st(a), &tx, &ty);
        func_020f3754(a, 1);
        func_020f3830(a, tx, ty);
        func_020e9848(a, b);
        return;
    }
    rec->h8--;
}
}
