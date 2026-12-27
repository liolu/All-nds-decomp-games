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
extern u8 data_02169c80[];
extern u8 data_0216a2e4[];
extern u8 data_0216a458[];
extern u8 data_0216a47c[];
void func_02006d90(void *, s32, s32);
void func_0200d7d8(void *);
void func_0200d504(s32, s32, u8);
void func_0200584c(void *);
void func_02008e0c(void *);
void func_0201e998(void (*)(), s32, s32, s32);
void func_02025748(void *, void (*)(), s32);
void *func_020b1de0(s32);
void func_020b1df8(void *);
void func_0212adec();
void func_0212ae4c();
void func_0212b0ec();
void func_0212b14c();
}
struct M {
    void *vt;
    s32 n;
    void *buf;
    inline void resize(s32 k) {
        if (!((Layer *) this)->keep()) {
            func_020b1df8(buf);
            n = 0;
        }
        n   = k;
        buf = func_020b1de0(k * 2);
    }
};
struct D {
    void *vt;
    s32 a, b;
    M m;
    inline D() {
        D *t = this;
        func_02006d90(this, 0x20, 0x18);
        vt = data_02169c80;
        func_0200d7d8(&m);
        t->vt   = data_0216a458;
        t->m.vt = data_0216a47c;
        t->m.resize(0x300);
    }
};
static inline void Fill(Layer *l) {
    s32 n  = l->size();
    u16 *p = l->data();
    while (n != 0) {
        *p++ = *(u16 *) (data_0216a2e4 + 0x1C);
        n--;
    }
}
struct O {
    u8 p0[0x1DBC];
    s32 cur;
    u8 p1[0x1EFC - 0x1DC0];
    u8 flag;
};
extern "C" void func_0200c48c(O *self, s32 id) {
    if (id == self->cur) {
        return;
    }
    if ((u32) id == 0x38 || id == 0x39) {
        D d;
        func_0201e998(self->flag ? func_0212b0ec : func_0212b14c, 0, 1, id == 0x38 ? 1 : 9);
        Fill((Layer *) &d.m);
        func_02025748(&d, self->flag ? func_0212adec : func_0212ae4c, 0);
        func_02008e0c(&d.m);
        func_0200584c(&d);
    } else {
        func_0200d504(id, 4, self->flag);
    }
    self->cur = id;
}
