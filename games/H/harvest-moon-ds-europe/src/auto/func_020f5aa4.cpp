#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual s32 v2();
};
struct Pos {
    s16 x;
    s16 y;
    s8 dir;
    u8 f5;
    u8 f6;
    u8 unk_7;
};
struct K {
    Pos *list;
    s32 count;
};
struct E {
    s16 h;
    s16 m;
    s32 f4;
    K *f8;
};
struct S {
    s8 unk_0[8];
    E *p;
    u8 fC;
    u8 fD;
    u8 idx;
    u8 num;
    s8 unk_10[4];
    u16 h14;
};
struct A {
    s8 unk_0[4];
    s32 f4;
    u8 f8;
    u8 f9;
    u8 bA;
    u8 unk_b;
    s32 fC;
    s32 f10;
    s32 f14;
    s8 unk_18[4];
    u8 f1C;
    u8 f1D;
    s8 unk_1e[2];
    s8 f20[0x1C];
    s32 f3C;
    s8 unk_40[0x34];
    u8 f74;
    s8 unk_75[3];
    s32 f78;
    s8 unk_7c[8];
    S *f84;
};
struct W {
    s32 v;
};
extern "C" {
extern s8 data_0218aa30[];
extern s8 *data_021c0e20;
extern s8 data_022bcb88[];
s32 func_020c1f4c(A *);
s8 *func_020ea0b0(A *);
void func_020f660c(A *, s32, s32, s32);
void func_020ea10c(A *, s32);
void func_020ea144(A *, s32);
void func_020ea464(A *, s32);
void func_020ea514(A *, s32);
s32 func_020eaa10(A *, s32, s32);
void func_020ea334(A *, s32);
void func_020ea5a0(A *, s32, s32);
void func_0212544c(s8 *, s32, s32, s32);
void func_02126e0c(s32, s8 *, s32);
void func_02004bc4(s8 *, s32);
s32 func_020bb31c(s32);
void func_020ea6b8(A *, s32);
s8 *func_020ea090(A *);
Pos *func_020ead74(s32, s32, s32, s32);
void func_020af784(W *, s32);
void func_020afc48(W *);
}
struct X {
    s8 *vt;
    ~X() {}
    X() {
        vt = data_0218aa30;
    }
};
extern "C" {
void func_020f5aa4(A *a, s32 b) {
    X t1;
    s32 hour = (u32) ((V *) &t1)->v2() / 1500 % 24;
    X t2;
    s32 min = (u32) ((V *) &t2)->v2() / 25 % 60;
    if (a->f4 == 0x2F && func_020c1f4c(a) != 0) {
        return;
    }
    S *s = a->f84;
    if (s->p == 0) {
        func_020ea0b0(a)[4] = -1;
        return;
    }
    if (s->idx >= s->num) {
        s->idx = s->num - 1;
        return;
    }
    if (a->f78 != 0x55) {
        func_020f660c(a, b, a->f78, 0);
    }
    a->f78      = 0x55;
    a->f84->idx = 0;
    for (s = a->f84; s->idx < s->num; s = a->f84) {
        if (hour >= s->p[s->idx].h && min >= s->p[s->idx].m) {
            func_020ea0b0(a)[4] = s->p[s->idx].f4;
            s                   = a->f84;
            break;
        }
        s->idx++;
    }
    s->fC      = 0;
    a->f84->fD = a->f84->p[a->f84->idx].f8->count;
    func_020ea10c(a, a->f84->p[a->f84->idx].f8->list[a->f84->fC].x);
    func_020ea144(a, a->f84->p[a->f84->idx].f8->list[a->f84->fC].y);
    if (a->f4 == 0x31 && a->f84->p[a->f84->idx].f8->list[a->f84->fC].x == -1 &&
        a->f84->p[a->f84->idx].f8->list[a->f84->fC].y == -1) {
        u8 *g = (u8 *) data_021c0e20 + 0x61EC;
        if (((struct { u16 on : 1; } *) (g + 0x30))->on) {
            func_020ea10c(a, (g[0x32] + 1) << 4);
            func_020ea144(a, (*((u8 *) data_021c0e20 + 0x621F) + 2) << 4);
        }
    }
    if (a->f84->p[a->f84->idx].f8->list[a->f84->fC].dir == 4) {
        func_020ea464(a, 2);
    } else {
        func_020ea464(a, a->f84->p[a->f84->idx].f8->list[a->f84->fC].dir);
    }
    func_020ea514(a, a->f84->p[a->f84->idx].f8->list[a->f84->fC].f5);
    s32 r1 = func_020eaa10(a, b, 1);
    s32 r0 = func_020eaa10(a, b, 0);
    if (r1 != 0) {
        func_020ea334(a, 1);
        func_020ea5a0(a, a->f3C, func_020ea0b0(a)[5]);
        a->f1C = 3;
        a->f1D = 2;
        a->f8  = 1;
    } else {
        func_0212544c(data_022bcb88, 1, a->f4, 1);
        a->f8 = 0;
    }
    if (r0 != 0) {
        a->f9 = 1;
        if (a->f8 != 0) {
            func_02126e0c(a->f4, a->f20, 0);
        } else {
            func_020ea334(a, 0);
            func_020ea5a0(a, a->f3C, func_020ea0b0(a)[5]);
            a->f1C = 3;
            a->f1D = 2;
        }
    } else {
        func_0212544c(data_022bcb88, 1, a->f4, 0);
        a->f9 = 0;
    }
    func_02004bc4((s8 *) a + 0x10, a->f8 != 0 || a->f9 != 0);
    a->f84->h14 = 0;
    X x;
    if (func_020bb31c(func_020ea0b0(a)[4]) != 0) {
        func_020ea6b8(a, 1);
    }
    if (a->f8 != 0 || a->f9 != 0) {
        s32 py = a->f14;
        s32 px = a->f10;
        Pos *p = func_020ead74(a->bA != 0 ? a->fC : func_020ea090(a)[4], px, py - 0x1000, 0);
        if (p != 0) {
            func_020f660c(a, b, p->f6, 1);
            a->f78 = p->f6;
            a->f74 = 0x1E;
        }
    }
    W w;
    func_020af784(&w, a->f4);
    func_020afc48(&w);
}
}
