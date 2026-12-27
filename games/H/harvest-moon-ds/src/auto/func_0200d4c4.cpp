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
extern u8 data_0217c8c8[];
extern u8 data_0217d7b8[];
extern u8 data_0217d92c[];
extern u8 data_0217d950[];
void func_02006974(void *, s32, s32);
void func_0200e720(void *);
void func_0200e44c(s32, s32, u8);
void func_020052d4(void *);
void func_02008aec(void *);
void func_02024370(void (*)(), s32, s32, s32);
void func_0202cb5c(void *, void (*)(), s32);
void *func_020c8b28(s32);
void func_020c8b40(void *);
void func_0213eadc();
void func_0213eb3c();
void func_0213eddc();
void func_0213ee3c();
}
struct M {
    void *vt;
    s32 n;
    void *buf;
    inline void resize(s32 k) {
        if (!((Layer *) this)->keep()) {
            func_020c8b40(buf);
            n = 0;
        }
        n   = k;
        buf = func_020c8b28(k * 2);
    }
};
struct D {
    void *vt;
    s32 a, b;
    M m;
    inline D() {
        D *t = this;
        func_02006974(this, 0x20, 0x18);
        vt = data_0217c8c8;
        func_0200e720(&m);
        t->vt   = data_0217d92c;
        t->m.vt = data_0217d950;
        t->m.resize(0x300);
    }
};
static inline void Fill(Layer *l) {
    s32 n  = l->size();
    u16 *p = l->data();
    while (n != 0) {
        *p++ = *(u16 *) (data_0217d7b8 + 0x1C);
        n--;
    }
}
struct O {
    u8 p0[0x1DBC];
    s32 cur;
    u8 p1[0x1EFC - 0x1DC0];
    u8 flag;
};
extern "C" void func_0200d4c4(O *self, s32 id) {
    if (id == self->cur) {
        return;
    }
    if ((u32) id == 0x39 || id == 0x3A) {
        D d;
        func_02024370(self->flag ? func_0213eddc : func_0213ee3c, 0, 1, id == 0x39 ? 1 : 9);
        Fill((Layer *) &d.m);
        func_0202cb5c(&d, self->flag ? func_0213eadc : func_0213eb3c, 0);
        func_02008aec(&d.m);
        func_020052d4(&d);
    } else {
        func_0200e44c(id, 4, self->flag);
    }
    self->cur = id;
}
