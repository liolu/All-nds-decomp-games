/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
struct St {
    void clr() {
        h0  = 0;
        h16 = 0x1194;
    }
    u16 h0;
    s8 b2;
    s8 b3;
    s8 b4;
    s8 b5[8];
    s8 b13[9];
    u16 h16;
    s16 h18;
    u8 p1a[2];
    s8 b1c;
    s8 b1d;
};
struct W {
    u8 lo : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 r : 5;
    u8 p[11];
};
struct D {
    u8 a[0x5800];
    u8 b[0x254];
    W w[64];
};
struct B {
    virtual void v0();
    virtual void v1();
    virtual s32 v2();
};
extern "C" {
extern s8 *data_021c8c5c;
extern s32 data_022bf150[];
extern char data_02192db8[];
extern char data_0217e350[];
void func_020ba278(s32);
void func_020e374c(void *);
s32 func_020c5d38(void);
s32 func_020a31e4(void *);
void func_020e38b8(void *, s32, void *);
void func_020e2814(void *);
void func_020e1828(void *, s32);
}
struct MB {
    char *p;
    s32 n;
};
struct M : MB {
    M(B *b) {
        p     = data_0217e350;
        MB *s = this;
        s->n  = b->v2();
    }
    ~M() {}
};
struct O {
    void *item[0x54];
    St *st;
    u8 p[9];
    u8 f15d;
};
extern "C" void func_020e128c(O *o, s32 arg) {
    s32 found;
    if (o->f15d) {
        o->f15d = 0;
        return;
    }
    found      = 0;
    o->st->h0  = 0;
    o->st->h16 = 0x1194;
    if (o->st->b1d) {
        if (o->st->b3) {
            s16 first = o->st->b2 * 12 + 0x53;
            for (u16 i = first; i < (s16) (first + 12); i++) {
                W *w = &((D *) data_021c8c5c)->w[i - 0x53];
                if (w->lo && w->b2) {
                    found = 1;
                    break;
                }
            }
            if (!found) {
                func_020ba278(o->st->h18);
            }
            o->st->b3--;
        }
        if (o->st->b3 == 0) {
            o->st->b2    = -1;
            o->st->b4    = 0;
            o->st->b5[0] = -1;
            o->st->b5[1] = -1;
            o->st->b5[2] = -1;
            o->st->b5[3] = -1;
            o->st->b5[4] = -1;
            o->st->b5[5] = -1;
            o->st->b5[6] = -1;
            if (o->st->b5[7] != -1) {
                o->st->b2     = o->st->b5[7];
                o->st->b3     = o->st->b13[0];
                o->st->b5[0]  = o->st->b13[1];
                o->st->b5[1]  = o->st->b13[2];
                o->st->b5[2]  = o->st->b13[3];
                o->st->b5[3]  = o->st->b13[4];
                o->st->b5[4]  = o->st->b13[5];
                o->st->b5[5]  = o->st->b13[6];
                o->st->b5[6]  = o->st->b13[7];
                o->st->b5[7]  = -1;
                o->st->b13[0] = 0;
                o->st->b13[1] = -1;
                o->st->b13[2] = -1;
                o->st->b13[3] = -1;
                o->st->b13[4] = -1;
                o->st->b13[5] = -1;
                o->st->b13[6] = -1;
                o->st->b13[7] = -1;
            }
        }
    }
    u16 n = 0;
    do {
        func_020e374c(o->item[n]);
    } while (++n < 0x54);
    char *vt = data_02192db8;
    M m((B *) &vt);
    s32 v            = func_020c5d38();
    o->st->b1d       = 0;
    data_022bf150[0] = 0;
    s32 ok           = 1;
    if ((u32) (v - 3) <= 1) {
        ok = 0;
    }
    if (func_020a31e4(&m) != -1) {
        ok = 0;
    }
    if (o->st->b2 == -1) {
        ok = 0;
    }
    if (ok) {
        o->st->b1d = 1;
        o->st->b4  = 0;
        s32 k      = o->st->b5[o->st->b4];
        s16 first  = o->st->b2 * 12;
        u16 i      = first;
        s8 end     = first + 12;
        o->st->b1c = 0;
        for (; i < end; i++) {
            func_020e38b8(o->item[i], k, &o->st->b1c);
        }
    }
    func_020e2814(o);
    func_020e1828(o, arg);
}
