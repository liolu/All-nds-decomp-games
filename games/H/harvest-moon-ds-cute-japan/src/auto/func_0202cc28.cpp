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
extern void func_020c8c8c(void *);
extern void *func_020c8ca4(s32);
extern void func_0214ace4(void *, s32, s32);
extern void func_0214ac84(void *, s32, s32);
extern void func_02017028(void *, void *, s32, s32);
extern void func_0202c4fc(O *, u16);
extern u8 data_0219d984[], data_0219dde4[], data_0219d8e0[];
void func_0202cc28(O *o, s16 a, u16 b, s16 c, s32 d, s32 n) {
    o->b = 0x20;
    o->c = n;
    if (o->buf.v9() == 0) {
        func_020c8c8c(o->buf.p);
        o->buf.size = 0;
    }
    s32 sz      = n << 5;
    o->buf.size = sz;
    o->buf.p    = func_020c8ca4(sz * 2);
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
        func_0214ace4(data_0219d984, 0, data_0219dde4 - data_0219d984);
    } else {
        func_0214ac84(data_0219d984, 0, data_0219dde4 - data_0219d984);
    }
    func_02017028(o->s1, data_0219d8e0, 0, 0);
    s32 v  = o->f22 * 8 + 0x10;
    o->f34 = v << 8;
    o->f6c = v;
    func_02017028(o->s2, data_0219d8e0, 1, 0);
    s32 w  = (o->f22 + o->f26) * 8 - 0x10;
    o->f78 = w << 8;
    o->fb0 = w;
    func_0202c4fc(o, o->f1c);
    o->f5bc = 0;
}
}
