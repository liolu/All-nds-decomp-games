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
extern s8 *data_021cf9ac;
extern char data_02174d50[];
void func_0208fe7c(Ref *, s8 *, s32);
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
    r.vt    = data_02174d50;
    u32 bit = r.bit;
    u32 *p  = r.obj->v5();
    setbit(p, bit, v);
}
extern "C" void func_0209fbc8(s32 n) {
    switch (n) {
        case 0: {
            Ref a;
            func_0208fe7c(&a, data_021cf9ac + 0xf4 + 0x7400, 0);
            put(a, 1);
            break;
        }
        case 1: {
            Ref b;
            func_0208fe7c(&b, data_021cf9ac + 0xf4 + 0x7400, 1);
            put(b, 1);
            break;
        }
        case 2: {
            Ref c;
            func_0208fe7c(&c, data_021cf9ac + 0xf4 + 0x7400, 76);
            put(c, 1);
            break;
        }
        case 3: {
            Ref d;
            func_0208fe7c(&d, data_021cf9ac + 0xf4 + 0x7400, 77);
            put(d, 1);
            break;
        }
        case 4: {
            Ref e;
            func_0208fe7c(&e, data_021cf9ac + 0xf4 + 0x7400, 78);
            put(e, 1);
            break;
        }
        case 5: {
            Ref f;
            func_0208fe7c(&f, data_021cf9ac + 0xf4 + 0x7400, 79);
            put(f, 1);
            break;
        }
    }
}
