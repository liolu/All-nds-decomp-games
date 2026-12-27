/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" u8 data_02174804[], data_02179544[], data_02180118[], data_021903e0[], data_02190400[], data_02174c1c[],
    data_02175ca8[], data_02175c84[], data_02191d7c[], data_02191dfc[], data_02174b3c[], data_021773ac[];
class Buf {
public:
    virtual void d0();
    virtual void d1();
    virtual u16 *data();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 count();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
};
extern "C" {
void func_0202258c(void *);
void func_020255cc(void *);
void func_020bf4e8(void *, s32, u32, s32);
void func_02006a50(void *, s32, s32);
void func_0200e818(void *);
void func_020bf294(void *);
void *func_020bf27c(s32);
void func_0202e22c(void *, void *, s32);
void func_0213732c(void *, s32, u32);
void func_02008bc8(void *);
void func_0200538c(void *);
void func_0200e544(s32, s32, s32);
void func_020022e8(s32, void *);
}
struct Base {
    void *vt;
    s32 a, b;
    Base(s32 w, s32 h) {
        func_02006a50(this, w, h);
        vt = data_02174c1c;
    }
    ~Base() {
        func_0200538c(this);
    }
};
struct Grid {
    void *vt;
    s32 n;
    void *ptr;
    Grid() {
        func_0200e818(this);
    }
    ~Grid() {
        func_02008bc8(this);
    }
};
struct Obj : Base {
    Grid g;
    Obj();
};
struct S {
    s32 v;
    s8 a;
    u8 b, c, d;
};
struct Msg {
    u8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_02174b3c;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
inline Obj::Obj() :
    Base(0x20, 0x18) {
    vt            = data_02175c84;
    *(void **) &g = data_02175ca8;
    if (((Buf *) &g)->v9() == 0) {
        func_020bf294(g.ptr);
        g.n = 0;
    }
    g.n   = 0x300;
    g.ptr = func_020bf27c(0x600);
}
extern "C" u8 *func_020488f0(u8 *self, s32 a, s32 c) {
    *(u8 **) self       = data_02174804;
    *(s32 *) (self + 4) = c;
    *(s32 *) (self + 8) = a;
    *(u8 **) self       = data_02179544;
    func_0202258c(self + 0xC);
    *(u8 **) self            = data_02180118;
    *(s32 *) (self + 0x1DA4) = 0;
    *(s32 *) (self + 0x1DA8) = 0;
    *(u8 *) (self + 0x1DB4)  = 1;
    *(u8 *) (self + 0x1DB5)  = 0;
    *(s32 *) (self + 0x9A54) = c;
    func_020255cc(self + 0x9000);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 8;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & 0x43) | 0x204;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    func_020bf4e8(data_021903e0, 0xE0, data_02190400 - data_021903e0, 0);
    {
        Obj o;
        s32 n  = ((Buf *) &o.g)->count();
        u16 *p = ((Buf *) &o.g)->data();
        for (; n != 0; n--) {
            *p++ = 0;
        }
        func_0202e22c(&o, (void *) func_0213732c, 0);
        func_0213732c(data_02191d7c, 0x580, data_02191dfc - data_02191d7c);
    }
    func_0200e544(0x30, 4, 0);
    s32 u = *(s32 *) (self + 8);
    Msg m((s32) data_021773ac);
    func_020022e8(u, &m);
    return self;
}
