/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" u8 data_0217c504[], data_02180f40[], data_02188738[], data_0219869c[], data_021986bc[], data_0217c8c8[],
    data_0217d950[], data_0217d92c[], data_0219a038[], data_0219a0b8[], data_0217c7e8[], data_0217ee0c[];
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
void func_02020fe8(void *);
void func_02024028(void *);
void func_020c8d94(void *, s32, u32, s32);
void func_02006974(void *, s32, s32);
void func_0200e720(void *);
void func_020c8b40(void *);
void *func_020c8b28(s32);
void func_0202cb5c(void *, void *, s32);
void func_0213ebfc(void *, s32, u32);
void func_02008aec(void *);
void func_020052d4(void *);
void func_0200e44c(s32, s32, s32);
void func_02002228(s32, void *);
}
struct Base {
    void *vt;
    s32 a, b;
    Base(s32 w, s32 h) {
        func_02006974(this, w, h);
        vt = data_0217c8c8;
    }
    ~Base() {
        func_020052d4(this);
    }
};
struct Grid {
    void *vt;
    s32 n;
    void *ptr;
    Grid() {
        func_0200e720(this);
    }
    ~Grid() {
        func_02008aec(this);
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
        p   = data_0217c7e8;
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
    vt            = data_0217d92c;
    *(void **) &g = data_0217d950;
    if (((Buf *) &g)->v9() == 0) {
        func_020c8b40(g.ptr);
        g.n = 0;
    }
    g.n   = 0x300;
    g.ptr = func_020c8b28(0x600);
}
extern "C" u8 *func_02046d54(u8 *self, s32 a, s32 c) {
    *(u8 **) self       = data_0217c504;
    *(s32 *) (self + 4) = c;
    *(s32 *) (self + 8) = a;
    *(u8 **) self       = data_02180f40;
    func_02020fe8(self + 0xC);
    *(u8 **) self            = data_02188738;
    *(s32 *) (self + 0x1DA4) = 0;
    *(s32 *) (self + 0x1DA8) = 0;
    *(u8 *) (self + 0x1DB4)  = 1;
    *(u8 *) (self + 0x1DB5)  = 0;
    *(s32 *) (self + 0x9A54) = c;
    func_02024028(self + 0x9000);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 8;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & 0x43) | 0x204;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    func_020c8d94(data_0219869c, 0xE0, data_021986bc - data_0219869c, 0);
    {
        Obj o;
        s32 n  = ((Buf *) &o.g)->count();
        u16 *p = ((Buf *) &o.g)->data();
        for (; n != 0; n--) {
            *p++ = 0;
        }
        func_0202cb5c(&o, (void *) func_0213ebfc, 0);
        func_0213ebfc(data_0219a038, 0x580, data_0219a0b8 - data_0219a038);
    }
    func_0200e44c(0x2F, 4, 0);
    s32 u = *(s32 *) (self + 8);
    Msg m((s32) data_0217ee0c);
    func_02002228(u, &m);
    return self;
}
