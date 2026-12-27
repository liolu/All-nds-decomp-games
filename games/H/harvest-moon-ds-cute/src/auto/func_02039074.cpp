/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" u8 data_021698c8[], data_0216c93c[], data_021707d8[], data_0217c30c[], data_0217c32c[], data_02169c80[],
    data_0216a47c[], data_0216a458[], data_0217dca8[], data_0217dd28[], data_02169ba0[], data_0216af68[];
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
void func_0201b5e4(void *);
void func_0201e650(void *);
void func_020b204c(void *, s32, u32, s32);
void func_02006d90(void *, s32, s32);
void func_0200d7d8(void *);
void func_020b1df8(void *);
void *func_020b1de0(s32);
void func_02025748(void *, void *, s32);
void func_0212af0c(void *, s32, u32);
void func_02008e0c(void *);
void func_0200584c(void *);
void func_0200d504(s32, s32, s32);
void func_02002518(s32, void *);
}
struct Base {
    void *vt;
    s32 a, b;
    Base(s32 w, s32 h) {
        func_02006d90(this, w, h);
        vt = data_02169c80;
    }
    ~Base() {
        func_0200584c(this);
    }
};
struct Grid {
    void *vt;
    s32 n;
    void *ptr;
    Grid() {
        func_0200d7d8(this);
    }
    ~Grid() {
        func_02008e0c(this);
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
        p   = data_02169ba0;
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
    vt            = data_0216a458;
    *(void **) &g = data_0216a47c;
    if (((Buf *) &g)->v9() == 0) {
        func_020b1df8(g.ptr);
        g.n = 0;
    }
    g.n   = 0x300;
    g.ptr = func_020b1de0(0x600);
}
extern "C" u8 *func_02039074(u8 *self, s32 a, s32 c) {
    *(u8 **) self       = data_021698c8;
    *(s32 *) (self + 4) = c;
    *(s32 *) (self + 8) = a;
    *(u8 **) self       = data_0216c93c;
    func_0201b5e4(self + 0xC);
    *(u8 **) self            = data_021707d8;
    *(s32 *) (self + 0x1DA4) = 0;
    *(s32 *) (self + 0x1DA8) = 0;
    *(u8 *) (self + 0x1DB4)  = 1;
    *(u8 *) (self + 0x1DB5)  = 0;
    *(s32 *) (self + 0x9A54) = c;
    func_0201e650(self + 0x9000);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 8;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & 0x43) | 0x204;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    func_020b204c(data_0217c30c, 0xE0, data_0217c32c - data_0217c30c, 0);
    {
        Obj o;
        s32 n  = ((Buf *) &o.g)->count();
        u16 *p = ((Buf *) &o.g)->data();
        for (; n != 0; n--) {
            *p++ = 0;
        }
        func_02025748(&o, (void *) func_0212af0c, 0);
        func_0212af0c(data_0217dca8, 0x580, data_0217dd28 - data_0217dca8);
    }
    func_0200d504(0x2e, 4, 0);
    s32 u = *(s32 *) (self + 8);
    Msg m((s32) data_0216af68);
    func_02002518(u, &m);
    return self;
}
