/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
struct B {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual u32 *v5();
};
struct Ref {
    char *vt;
    B *obj;
    u32 bit;
    u8 val;
};
extern "C" {
extern s8 *data_021c0e20;
extern char data_02188bec[];
void func_0209d448(Ref *, s8 *, s32);
}
static inline void setbit(u32 *p, u32 bit, u32 v) {
    u32 i = bit >> 5;
    u32 x = 1;
    u32 m = bit & 31;
    if (v) {
        p[i] |= x << m;
    } else {
        p[i] &= ~(x << m);
    }
}
static inline void put(Ref &r, u8 value) {
    u32 v   = (r.val = value);
    r.vt    = data_02188bec;
    u32 bit = r.bit;
    u32 *p  = r.obj->v5();
    setbit(p, bit, v);
}
extern "C" void func_020acb70(s32 n) {
    switch (n) {
        case 0: {
            Ref a;
            func_0209d448(&a, data_021c0e20 + 0x3440 + 0x4000, 0);
            put(a, 1);
            break;
        }
        case 1: {
            Ref b;
            func_0209d448(&b, data_021c0e20 + 0x3440 + 0x4000, 1);
            put(b, 1);
            break;
        }
        case 2: {
            Ref c;
            func_0209d448(&c, data_021c0e20 + 0x3440 + 0x4000, 76);
            put(c, 1);
            break;
        }
        case 3: {
            Ref d;
            func_0209d448(&d, data_021c0e20 + 0x3440 + 0x4000, 77);
            put(d, 1);
            break;
        }
        case 4: {
            Ref e;
            func_0209d448(&e, data_021c0e20 + 0x3440 + 0x4000, 78);
            put(e, 1);
            break;
        }
        case 5: {
            Ref f;
            func_0209d448(&f, data_021c0e20 + 0x3440 + 0x4000, 79);
            put(f, 1);
            break;
        }
    }
}
