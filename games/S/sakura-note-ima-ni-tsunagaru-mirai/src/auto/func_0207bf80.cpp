/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual s32 v(s32 x);
};

extern "C" {
u16 func_0207bf80(Obj *self, s32 arg1) {
    s32 idx;
    u8 *tbl;
    s32 n;

    n = self->v(*(s32 *) ((u8 *) self + 0x60));
    idx = n + arg1;
    tbl = *(u8 **) ((u8 *) self + 0x2F0);
    return *(u16 *) (tbl + idx * 0x18 + 0x14);
}
}
