/* compiler: 2.0/base -flag no-opt_propagation */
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
    virtual void *ptr(s32);
    virtual void d8();
    virtual s32 keep();
};
extern "C" {
extern u8 data_0217c538[];
void *func_020c8b28(s32);
void func_020c8b40(void *);
}
struct Surface {
    void *vt;
    s32 n;
    void *buf;
    Surface(s32 size) {
        vt            = data_0217c538;
        n             = size;
        Surface *self = this;
        buf           = 0;
        self->buf     = func_020c8b28(size);
    }
    ~Surface() {
        vt = data_0217c538;
        if (!((Layer *) this)->keep()) {
            func_020c8b40(buf);
            n = 0;
        }
    }
};
struct Writer {
    u8 p[0x34];
};
struct G {
    u8 p0[0x8E5C];
    u8 kind;
};
extern "C" {
extern G *data_021c8c5c;
extern s32 data_021518fc;
extern const u32 data_02180fa4;
extern u8 data_02180fc4[];
extern s32 data_02180fa8;
extern const u16 data_02180fac;
extern u8 data_0217eb60[];
extern u8 data_0217eb68[];
extern u8 data_0217eb74[];
extern u8 data_0217eb80[];
extern u8 data_0217eb8c[];
extern u8 data_0217eb94[];
extern u8 data_0217eba0[];
extern u8 data_0217ebac[];
extern u8 data_0217ebb8[];
extern u8 data_0217ebc0[];
extern u8 data_0217ebc8[];
extern u8 data_0217ebd4[];
extern u8 data_0217ebe0[];
extern u8 data_0217ebe8[];
extern u8 data_0217ebf0[];
extern u8 data_0217ebf8[];
extern u8 data_0217ec00[];
extern u8 data_0217ec08[];
void func_02141790(s32, void *, s32);
void func_02140988(void *, s32);
void func_0213ee3c(void *, s32, s32);
void func_0213eefc();
void func_02024370(void (*)(), s32, s32, s32);
void func_0213e8b0(void *, s32, s32, s32, s32);
void func_0202dc68(Writer *, void *, s32, void *, void *);
void func_0202e280(Writer *, s32, s32, void *, ...);
s32 func_020c5794(s32);
}
static inline Layer *Main(u8 *o) {
    return (Layer *) (o + 0xDB0 + 0x1000);
}
static inline void Fill(Layer *l) {
    s32 n  = l->size();
    u16 *p = l->data();
    while (n != 0) {
        *p++ = data_02180fac;
        n--;
    }
}
static inline void Clear(Layer *l) {
    s32 n  = l->size();
    u16 *p = l->data();
    while (n != 0) {
        *p++ = 0;
        n--;
    }
}
extern "C" void func_02010b54(u8 *o) {
    s32 len = Main(o)->size() << 1;
    func_02141790(data_021518fc, Main(o)->ptr(0), len);
    len = Main(o)->size() << 1;
    func_02140988(Main(o)->ptr(0), len);
    s32 base;
    {
        Surface surf(0xC00);
        base = data_02180fa4;
        Writer w;
        func_0202dc68(&w, o + 0x1A4 + 0x1C00, base, surf.buf, data_02180fc4);
        if (data_021c8c5c->kind == 2) {
            if (func_020c5794(0x76A)) {
                func_0202e280(&w, 0xE, 0xC, data_0217eb60);
            } else {
                func_0202e280(&w, 8, 0xC, data_0217eb68);
                func_0202e280(&w, 0x14, 0xC, data_0217eb60);
            }
            func_0202e280(&w, 8, 0x12, data_0217eb74);
            func_0202e280(&w, 0x14, 0x12, data_0217eb80);
        } else if (data_021c8c5c->kind == 3) {
            if (func_020c5794(0x76A)) {
                func_0202e280(&w, 0xE, 0xC, data_0217eb8c);
            } else {
                func_0202e280(&w, 8, 0xC, data_0217eb94);
                func_0202e280(&w, 0x14, 0xC, data_0217eb8c);
            }
            func_0202e280(&w, 8, 0x12, data_0217eba0);
            func_0202e280(&w, 0x14, 0x12, data_0217ebac);
        } else if (data_021c8c5c->kind == 4) {
            if (func_020c5794(0x76A)) {
                func_0202e280(&w, 0xE, 0xC, data_0217ebb8);
            } else {
                func_0202e280(&w, 8, 0xC, data_0217ebc0);
                func_0202e280(&w, 0x14, 0xC, data_0217ebb8);
            }
            func_0202e280(&w, 8, 0x12, data_0217ebc8);
            func_0202e280(&w, 0x14, 0x12, data_0217ebd4);
        } else if (data_021c8c5c->kind == 5) {
            if (func_020c5794(0x76A)) {
                func_0202e280(&w, 0xE, 0xC, data_0217ebe0);
            } else {
                func_0202e280(&w, 8, 0xC, data_0217ebe8);
                func_0202e280(&w, 0x14, 0xC, data_0217ebe0);
            }
            func_0202e280(&w, 8, 0x12, data_0217ebc8);
            func_0202e280(&w, 0x14, 0x12, data_0217ebd4);
        } else if (data_021c8c5c->kind == 1) {
            if (func_020c5794(0x76A)) {
                func_0202e280(&w, 0xE, 0xC, data_0217ebf0);
            } else {
                func_0202e280(&w, 8, 0xC, data_0217ebf8);
                func_0202e280(&w, 0x14, 0xC, data_0217ebf0);
            }
            func_0202e280(&w, 8, 0x12, data_0217ec00);
            func_0202e280(&w, 0x14, 0x12, data_0217ec08);
        }
        s32 m = ((Layer *) &surf)->size();
        func_02140988(((Layer *) &surf)->ptr(0), m);
        m = ((Layer *) &surf)->size();
        func_0213ee3c(((Layer *) &surf)->ptr(0), base << 5, m);
    }
    func_02024370(func_0213eefc, data_02180fa8, 1, 0xB);
    Clear((Layer *) (o + 0x1F4 + 0x2400));
    if (data_021c8c5c->kind == 1) {
        Fill((Layer *) (o + 0x2CFC));
        Clear((Layer *) (o + 0x2D28));
        Fill((Layer *) (o + 0x2C7C));
        Clear((Layer *) (o + 0x2C9C));
        Fill((Layer *) (o + 0x2CBC));
        Clear((Layer *) (o + 0x2CDC));
    } else if (data_021c8c5c->kind == 2) {
        Fill((Layer *) (o + 0x2E24));
        Clear((Layer *) (o + 0x2E58));
        Fill((Layer *) (o + 0x2D54));
        Clear((Layer *) (o + 0x2D90));
        Fill((Layer *) (o + 0x2DCC));
        Clear((Layer *) (o + 0x2DF8));
    } else if (data_021c8c5c->kind == 3) {
        Fill((Layer *) (o + 0x2F3C));
        Clear((Layer *) (o + 0x2F74));
        Fill((Layer *) (o + 0x2E8C));
        Clear((Layer *) (o + 0x2EC0));
        Fill((Layer *) (o + 0x2EF4));
        Clear((Layer *) (o + 0x2F18));
    } else if (data_021c8c5c->kind == 4) {
        Fill((Layer *) (o + 0x3044));
        Clear((Layer *) (o + 0x3074));
        Fill((Layer *) (o + 0x2FAC));
        Clear((Layer *) (o + 0x2FD0));
        Fill((Layer *) (o + 0x2FF4));
        Clear((Layer *) (o + 0x301C));
    } else if (data_021c8c5c->kind == 5) {
        Fill((Layer *) (o + 0x314C));
        Clear((Layer *) (o + 0x317C));
        Fill((Layer *) (o + 0x30A4));
        Clear((Layer *) (o + 0x30D0));
        Fill((Layer *) (o + 0x30FC));
        Clear((Layer *) (o + 0x3124));
    } else {
        Fill((Layer *) (o + 0x31AC));
        Clear((Layer *) (o + 0x31D4));
    }
    *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & ~3) | 2;
    func_0213e8b0((void *) 0x4001050, 2, 1, 0xA, 5);
}
