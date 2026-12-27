/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
s32 func_02022d04(s32, s32);
u32 func_020234b8(u32 *);
s8 *func_020bf27c(u32);
void func_02140bec(s8 *, s32, s32);
void func_02022fbc(void *, s32, s32);
extern s32 data_02179124[];
extern s32 data_02174838[];
extern u8 data_02178e84[];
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
        vt = data_02179124;
    }
};
struct Big {
    void *vt;
    u32 size;
    s8 *p;
    Big(u32 n) {
        vt        = data_02174838;
        size      = n;
        p         = 0;
        Big *self = this;
        self->p   = func_020bf27c(n);
    }
};
extern "C" void func_020233f4(s8 *self, s32 a1) {
    u32 n    = func_02022d04(a1, 0) + 2;
    u32 size = func_020234b8(&n);
    if (size <= 0x80) {
        new(self + 0x16F4) Small;
    } else {
        new(self + 0x16F4) Big(size);
    }
    VStr *s = (VStr *) (self + 0x16F4);
    s32 len = s->v6();
    func_02140bec(s->v2(), data_02178e84[0x31], len);
    func_02022fbc(self + 0x16F4, 0, a1);
}
