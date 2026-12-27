/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
s32 func_02022094(s32, s32);
u32 func_02022848(u32 *);
s8 *func_020ca158(u32);
void func_0214b44c(s8 *, s32, s32);
void func_0202234c(void *, s32, s32);
extern s32 data_0218379c[];
extern s32 data_0217f2d8[];
extern u8 data_021834fc[];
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
        vt = data_0218379c;
    }
};
struct Big {
    void *vt;
    u32 size;
    s8 *p;
    Big(u32 n) {
        vt        = data_0217f2d8;
        size      = n;
        p         = 0;
        Big *self = this;
        self->p   = func_020ca158(n);
    }
};
extern "C" void func_02022784(s8 *self, s32 a1) {
    u32 n    = func_02022094(a1, 0) + 2;
    u32 size = func_02022848(&n);
    if (size <= 0x80) {
        new(self + 0x16F4) Small;
    } else {
        new(self + 0x16F4) Big(size);
    }
    VStr *s = (VStr *) (self + 0x16F4);
    s32 len = s->v6();
    func_0214b44c(s->v2(), data_021834fc[0x31], len);
    func_0202234c(self + 0x16F4, 0, a1);
}
