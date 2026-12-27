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
extern u8 data_02174c1c[];
extern u8 data_02175b10[];
extern u8 data_02175c84[];
extern u8 data_02175ca8[];
void func_02006a50(void *, s32, s32);
void func_0200e818(void *);
void func_0200e544(s32, s32, u8);
void func_0200538c(void *);
void func_02008bc8(void *);
void func_0202598c(void (*)(), s32, s32, s32);
void func_0202e22c(void *, void (*)(), s32);
void *func_020bf27c(s32);
void func_020bf294(void *);
void func_0213720c();
void func_0213726c();
void func_0213750c();
void func_0213756c();
}
struct M {
    void *vt;
    s32 n;
    void *buf;
    inline void resize(s32 k) {
        if (!((Layer *) this)->keep()) {
            func_020bf294(buf);
            n = 0;
        }
        n   = k;
        buf = func_020bf27c(k * 2);
    }
};
struct D {
    void *vt;
    s32 a, b;
    M m;
    inline D() {
        D *t = this;
        func_02006a50(this, 0x20, 0x18);
        vt = data_02174c1c;
        func_0200e818(&m);
        t->vt   = data_02175c84;
        t->m.vt = data_02175ca8;
        t->m.resize(0x300);
    }
};
static inline void Fill(Layer *l) {
    s32 n  = l->size();
    u16 *p = l->data();
    while (n != 0) {
        *p++ = *(u16 *) (data_02175b10 + 0x1C);
        n--;
    }
}
struct O {
    u8 p0[0x1DBC];
    s32 cur;
    u8 p1[0x1EFC - 0x1DC0];
    u8 flag;
};
extern "C" void func_0200d5bc(O *self, s32 id) {
    if (id == self->cur) {
        return;
    }
    if ((u32) id == 0x3a || id == 0x3b) {
        D d;
        func_0202598c(self->flag ? func_0213750c : func_0213756c, 0, 1, id == 0x3a ? 1 : 9);
        Fill((Layer *) &d.m);
        func_0202e22c(&d, self->flag ? func_0213720c : func_0213726c, 0);
        func_02008bc8(&d.m);
        func_0200538c(&d);
    } else {
        func_0200e544(id, 4, self->flag);
    }
    self->cur = id;
}
