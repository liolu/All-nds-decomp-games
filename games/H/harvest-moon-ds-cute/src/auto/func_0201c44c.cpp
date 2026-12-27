/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
s32 func_0201bd5c(s32, s32);
u32 func_0201c510(u32 *);
s8 *func_020b1de0(u32);
void func_02134f04(s8 *, s32, s32);
void func_0201c014(void *, s32, s32);
extern s32 data_0216c4ec[];
extern s32 data_021698fc[];
extern u8 data_0216c27c[];
}
class VStr {
public:
    virtual void d0();
    virtual void d1();
    virtual s8 *v2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};
inline void *operator new(unsigned long, void *p) {
    return p;
}
struct Small {
    void *vt;
    Small() {
        vt = data_0216c4ec;
    }
};
struct Big {
    void *vt;
    u32 size;
    s8 *p;
    Big(u32 n) {
        vt        = data_021698fc;
        size      = n;
        p         = 0;
        Big *self = this;
        self->p   = func_020b1de0(n);
    }
};
extern "C" void func_0201c44c(s8 *self, s32 a1) {
    u32 n    = func_0201bd5c(a1, 0) + 2;
    u32 size = func_0201c510(&n);
    if (size <= 0x80) {
        new(self + 0x16F4) Small;
    } else {
        new(self + 0x16F4) Big(size);
    }
    VStr *s = (VStr *) (self + 0x16F4);
    s32 len = s->v6();
    func_02134f04(s->v2(), data_0216c27c[0x31], len);
    func_0201c014(self + 0x16F4, 0, a1);
}
