#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
    virtual s32 v5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void v10(s32);
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual s32 v17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void v26(s32);
    virtual void d27();
    virtual void v28(s32);
    virtual void v29(s32);
    virtual void v30(s32);
    virtual void d31();
    virtual void d32();
    virtual void v33(s32);
    virtual s32 v34();
    virtual void v35(s32);
    virtual void d36();
    virtual void v37(s32);
    virtual void d38();
    virtual void v39(s32);
    virtual void d40();
    virtual void v41(s32);
    virtual s32 v42();
    virtual void v43(s32);
    virtual void v44();
    virtual s32 v45();
    virtual void v46(s32);
    virtual s32 v47();
    virtual void v48(s32);
    virtual s32 v49();
    virtual void v50(s32);
    virtual void d51();
    virtual void d52();
    virtual void v53();
    virtual void d54();
    virtual s32 v55();
    virtual void v56(s32);
    virtual void v57(s32);
    virtual s32 v58();
    virtual void v59(s32, s32, s32);
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual s32 v65();
};
class A {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v8(s32, s32, s8 *);
    s32 f4;
    u8 b8;
    u8 b9;
    u8 ba;
    s32 fc;
    s32 f10;
    s32 f14;
};
extern "C" {
struct W {
    s32 x;
    s32 v[2];
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
extern s8 data_0217c7e8[];
extern u8 data_0215ca98[];
extern u8 data_0215caa0[];
void func_020a88b8(W *, s32);
void func_020a89c4(W *);
s32 func_020c9fec(s32);
void func_02002228(s8 *, Msg *);
void func_020f3778(A *, s32, s32);
s32 func_020b15d4(s32);
void func_020f3754(A *, s32);
s32 func_02121114(s8 *, s32);
struct P {
    s16 x;
    s16 y;
    s8 z;
};
P *func_020f3610(A *);
static inline s32 getX(A *a) {
    if (a->ba) {
        return a->f10 >> 8;
    }
    return func_020f3610(a)->x;
}
static inline s32 getY(A *a) {
    if (a->ba) {
        return a->f14 >> 8;
    }
    return func_020f3610(a)->y;
}
static inline s32 getZ(A *a) {
    if (a->ba) {
        return a->fc;
    }
    return func_020f3610(a)->z;
}
struct E {
    u8 pad[0x30];
    u16 flag : 1;
    u16 rest : 15;
    u8 x;
    u8 y;
};
extern s8 *data_021c8c5c;
void func_020de424(A *a, s8 *b) {
    W w;
    a->b9 = 0;
    a->b8 = 0;
    func_020a88b8(&w, a->f4);

    if (((V *) w.v)->v65()) {
        func_020a89c4(&w);
        return;
    }
    ((V *) w.v)->v33(0);
    ((V *) w.v)->v30(0);
    s32 s = ((V *) w.v)->v42();
    s32 r = 0;
    if (s > 0x1E0) {
        r = 0x5A;
    } else if (s > 0x1A4) {
        r = 0x1E;
    } else if (s > 0x168) {
        r = 5;
    }
    if (func_020c9fec(r)) {
        ((V *) w.v)->v28(4);
        func_020a89c4(&w);
        return;
    }
    if (((V *) w.v)->v4() == 5) {
        func_020a89c4(&w);
        return;
    }
    ((V *) w.v)->v43(((V *) w.v)->v42() + 1);
    ((V *) w.v)->v42();
    if (((V *) w.v)->v34() == 0) {
        ((V *) w.v)->v10(((V *) w.v)->v9() - 2);
        ((V *) w.v)->v9();
        Msg m;
        m.p = data_0217c7e8;
        m.n = 0x11;
        func_02002228(b + 0x367C, &m);
    }
    ((V *) w.v)->v35(0);
    if (((V *) w.v)->v17()) {
        ((V *) w.v)->v44();
        if (((V *) w.v)->v4() == 1 && func_020c9fec(0x46)) {
            ((V *) w.v)->v28(0);
            ((V *) w.v)->v46(0);
        }
        ((V *) w.v)->v29(0);
    } else if (((V *) w.v)->v4() == 0 && func_020c9fec(0x46)) {
        ((V *) w.v)->v28(1);
        ((V *) w.v)->v46(0);
    }
    ((V *) w.v)->v56(0);
    ((V *) w.v)->v26(0);
    if (((V *) w.v)->v4() == 0) {
        ((V *) w.v)->v46(0);
        ((V *) w.v)->v48(0);
        if (((V *) w.v)->v58()) {
            if (!((V *) w.v)->v55()) {
                ((V *) w.v)->v56(1);
                ((V *) w.v)->v57(1);
                ((V *) w.v)->v26(1);
                E *e = (E *) (data_021c8c5c + 0x61EC);
                if (e->flag) {
                    s32 x = e->x << 4;
                    s32 y = e->y << 4;
                    if (getX(a) > x && getX(a) < x + 0x30 && getY(a) > y && getY(a) < y + 0x40) {
                        s32 py = getY(a);
                        ((V *) w.v)->v59(getZ(a), x + 0x2C, py);
                    } else if (getX(a) > 0xA8 && getX(a) < 0xDF && getY(a) > 0x1F9 && getY(a) < 0x234) {
                        s32 py = getY(a);
                        ((V *) w.v)->v59(getZ(a), 0xDF, py);
                    } else {
                        s32 py = getY(a);
                        s32 px = getX(a);
                        ((V *) w.v)->v59(getZ(a), px, py);
                    }
                } else {
                    if (getX(a) > 0xA8 && getX(a) < 0xDF && getY(a) > 0x1F9 && getY(a) < 0x234) {
                        s32 py = getY(a);
                        ((V *) w.v)->v59(getZ(a), 0xDF, py);
                    } else {
                        s32 py = getY(a);
                        s32 px = getX(a);
                        ((V *) w.v)->v59(getZ(a), px, py);
                    }
                }
            } else {
                ((V *) w.v)->v57(0);
            }
        }
    } else if (((V *) w.v)->v4() == 1) {
        if (func_020c9fec(data_0215ca98[((V *) w.v)->v45()])) {
            ((V *) w.v)->v28(2);
            ((V *) w.v)->v46(0);
        }
        ((V *) w.v)->v46(((V *) w.v)->v45() + 1);
        ((V *) w.v)->v45();
    } else if (((V *) w.v)->v4() == 2) {
        ((V *) w.v)->v10(((V *) w.v)->v9() - 4);
        ((V *) w.v)->v9();
        Msg m2;
        m2.p = data_0217c7e8;
        m2.n = 0x11;
        func_02002228(b + 0x367C, &m2);
        if (func_020c9fec(data_0215caa0[((V *) w.v)->v47()])) {
            ((V *) w.v)->v28(3);
            ((V *) w.v)->v48(0);
        }
        ((V *) w.v)->v48(((V *) w.v)->v47() + 1);
        ((V *) w.v)->v47();
    }
    s32 t = func_02121114(b, 0);
    if (t) {
        a->v8(t, 0, b);
    }
    func_020a89c4(&w);
}
}
