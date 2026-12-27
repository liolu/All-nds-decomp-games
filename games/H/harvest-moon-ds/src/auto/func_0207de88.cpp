/* compiler: 2.0/base */
#include "m2c.h"
struct Date {
    s16 v;
    s8 a;
    s8 b;
};
struct Ent {
    s16 id;
    s32 f4;
    s32 f8;
    s32 fc;
    u32 f10;
    s32 f14;
};
struct V {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct G {
    u8 p0[0x10];
    u32 f10;
    u8 p14[0x8E5C - 0x14];
    u8 f8e5c;
};
extern "C" {
extern G *data_021c8c5c;
extern Ent data_021c7c7c[];
extern const u32 data_02180f94;
extern const char data_0218f37c[];
extern s8 data_0217c7e8[];
extern u8 data_0217cc0c[];
s32 func_02016de4(void *, void *);
s32 func_020c7660(s32);
s32 func_0212ffc8(void *);
void func_02002228(s32, void *);
void func_02025048(void *);
void func_02025060(void *);
void func_0202507c(void *, s32, s32);
s32 func_020251fc(void *, s32);
void func_0202bf64(void *);
void func_0202bf90(void *);
void func_0202c020(void *, u16, void *, s32, s32, const char *, ...);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_020b5190(Date *, s32);
void func_0207e410(void *, void *, void *);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.a = 0;
        x.b = 0;
        x.c = 0;
        x.v = q;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
struct Text {
    void *vt;
    s32 x;
    Text() {
        func_02025048(this);
    }
    ~Text() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};
extern "C" s32 func_0207de88(u8 *o, u8 *d) {
    if (func_02016de4(o, d)) {
        return 1;
    }
    if (func_020c7660(0)) {
        return 0;
    }
    if (func_0212ffc8(d + 8)) {
        return 0;
    }
    *(u8 *) (o + 0x2000 + 0x511) = 1;
    func_0202bf64(o + 0x118 + 0x2C00);
    if (data_021c8c5c->f8e5c) {
        func_0202c020(o + 0x118 + 0x2C00, (data_02180f94 >> 5) + 0x20, o + 0x1F00, 0x12, 1, data_0218f37c, data_021c8c5c->f10);
    }
    func_0202bf90(o + 0x118 + 0x2C00);
    if (!*(u8 *) (o + 0x2000 + 0x510)) {
        func_0212fe94(d + 8, 0x402, 0, 0, 0, 0, 0, 0, 0);
        *(u8 *) (o + 0x2000 + 0x510) = 1;
        return 0;
    }
    func_0202d5f0(o + 0x2740, 0);
    Text txt;
    func_0202507c(&txt, 0, 0xB);
    s32 idx;
    s8 sel = *(s8 *) (o + 0x2500 + 0xAA);
    idx    = func_020734b4(o + 0x1A4 + 0x2400, o + 0x2740, 1);
    if (*(s32 *) (o + 0x2000 + 0x5BC) == 0) {
        *(s32 *) (o + 0x2000 + 0x5BC) = 1;
        if (data_021c7c7c[idx].f4 != -1) {
            if (data_021c7c7c[idx].f4 == 0xC || data_021c7c7c[idx].f4 == 7 || data_021c7c7c[idx].f4 == 6 ||
                data_021c7c7c[idx].f4 == 0xA) {
                Date date;
                date.v = data_021c7c7c[idx].f4;
                date.a = data_021c7c7c[idx].f8;
                date.b = 1;
                if (func_020b5190(&date, ((V *) (o + 0x1C8 + 0x2400))->v7(0))) {
                    s32 q = ((V *) (o + 0x1C8 + 0x2400))->v7(0);
                    s32 t = *(s32 *) (o + 8);
                    Msg m(q);
                    func_02002228(t, &m);
                }
            } else {
                s32 q = func_020251fc(&txt, data_021c7c7c[idx].id + 0x1DE);
                s32 t = *(s32 *) (o + 8);
                Msg m(q);
                func_02002228(t, &m);
            }
        } else {
            s32 q = func_020251fc(&txt, data_021c7c7c[idx].id + 0x1DE);
            s32 t = *(s32 *) (o + 8);
            Msg m(q);
            func_02002228(t, &m);
        }
    }
    if (idx == -1) {
        *(s32 *) (o + 0x2000 + 0xD4C) = *(s32 *) (o + 0x2000 + 0xD48);
        *(u8 *) (o + 0x2000 + 0x560)  = 1;
        *(u8 *) (o + 0x2000 + 0x511)  = 0;
        func_0212fe94(d + 8, 0x3FF, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (sel != -1) {
        func_0207e410(o, d, &data_021c7c7c[sel]);
        func_0202bf64(o + 0x118 + 0x2C00);
        if (data_021c8c5c->f8e5c) {
            func_0202c020(o + 0x118 + 0x2C00, (data_02180f94 >> 5) + 0x20, o + 0x1F00, 0x12, 1, data_0218f37c,
                          data_021c8c5c->f10);
        }
        func_0202bf90(o + 0x118 + 0x2C00);
        *(s8 *) (o + 0x2000 + 0x5AA) = -1;
    }
    return 0;
}
