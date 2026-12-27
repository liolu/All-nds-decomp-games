#include "m2c.h"
struct Buf {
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
    s32 size;
    void *p;
};
struct O {
    u32 a;
    s32 b, c;
    Buf buf;
    u16 n1, n2, f1c;
    s16 f1e;
    s16 f20;
    u16 f22;
    s16 f24;
    u16 f26;
    u8 p28[4];
    u8 s1[8];
    s32 f34;
    u8 p38[0x34];
    s32 f6c;
    u8 s2[8];
    s32 f78;
    u8 p7c[0x34];
    s32 fb0;
    u8 p[0x5B8 - 0xB4];
    s16 f5b8;
    u8 p5ba;
    u8 f5bb;
    u8 f5bc;
};
extern "C" {
extern void func_020c4308(void *);
extern void *func_020c4320(s32);
extern void func_021430d8(void *, s32, s32);
extern void func_02143070(void *, s32, s32);
extern void func_02014e00(void *, void *, s32, s32);
extern void func_0202a528(O *, u16);
extern u8 data_02195aec[], data_02195f4c[], data_02195a48[];
void func_0202ac54(O *o, s16 a, u16 b, s16 c, s32 d, s32 n) {
    o->b = 0x20;
    o->c = n;
    if (o->buf.v9() == 0) {
        func_020c4308(o->buf.p);
        o->buf.size = 0;
    }
    s32 sz      = n << 5;
    o->buf.size = sz;
    o->buf.p    = func_020c4320(sz * 2);
    o->n1       = n;
    o->n2       = n;
    o->f20      = a;
    o->f22      = b;
    o->f24      = c;
    o->f26      = d;
    o->f1c      = 0;
    o->f1e      = (o->n2 - d) * 8;
    o->f5b8     = 0;
    if (o->f5bb) {
        func_021430d8(data_02195aec, 0, data_02195f4c - data_02195aec);
    } else {
        func_02143070(data_02195aec, 0, data_02195f4c - data_02195aec);
    }
    func_02014e00(o->s1, data_02195a48, 0, 0);
    s32 v  = o->f22 * 8 + 0x10;
    o->f34 = v << 8;
    o->f6c = v;
    func_02014e00(o->s2, data_02195a48, 1, 0);
    s32 w  = (o->f22 + o->f26) * 8 - 0x10;
    o->f78 = w << 8;
    o->fb0 = w;
    func_0202a528(o, o->f1c);
    o->f5bc = 0;
}
}
