/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
class Layer {
public:
    virtual void d0();
    virtual void d1();
    virtual u16 *data();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 size();
    virtual void d7();
    virtual void d8();
    virtual s32 keep();
};
extern "C" {
extern u8 data_0217f668[];
extern u8 data_02180408[];
extern u8 data_0218057c[];
extern u8 data_021805a0[];
void func_02006978(void *, s32, s32);
void func_0200e610(void *);
void func_0200e33c(s32, s32, u8);
void func_020052d4(void *);
void func_020089f0(void *);
void func_02024cc0(void (*)(), s32, s32, s32);
void func_0202d558(void *, void (*)(), s32);
void *func_020ca158(s32);
void func_020ca170(void *);
void func_02141834();
void func_02141894();
void func_02141b34();
void func_02141b94();
}
struct M {
    void *vt;
    s32 n;
    void *buf;
    inline void resize(s32 k) {
        if (!((Layer *) this)->keep()) {
            func_020ca170(buf);
            n = 0;
        }
        n   = k;
        buf = func_020ca158(k * 2);
    }
};
struct D {
    void *vt;
    s32 a, b;
    M m;
    inline D() {
        D *t = this;
        func_02006978(this, 0x20, 0x18);
        vt = data_0217f668;
        func_0200e610(&m);
        t->vt   = data_0218057c;
        t->m.vt = data_021805a0;
        t->m.resize(0x300);
    }
};
static inline void Fill(Layer *l) {
    s32 n  = l->size();
    u16 *p = l->data();
    while (n != 0) {
        *p++ = *(u16 *) (data_02180408 + 0x1C);
        n--;
    }
}
struct O {
    u8 p0[0x1DBC];
    s32 cur;
    u8 p1[0x1EFC - 0x1DC0];
    u8 flag;
};
extern "C" void func_0200d3b4(O *self, s32 id) {
    if (id == self->cur) {
        return;
    }
    if ((u32) id == 0x39 || id == 0x3A) {
        D d;
        func_02024cc0(self->flag ? func_02141b34 : func_02141b94, 0, 1, id == 0x39 ? 1 : 9);
        Fill((Layer *) &d.m);
        func_0202d558(&d, self->flag ? func_02141834 : func_02141894, 0);
        func_020089f0(&d.m);
        func_020052d4(&d);
    } else {
        func_0200e33c(id, 4, self->flag);
    }
    self->cur = id;
}
