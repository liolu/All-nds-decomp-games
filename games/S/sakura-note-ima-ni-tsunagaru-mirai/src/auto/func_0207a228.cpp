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
s32 func_02073db0(Obj *arg0, s32 arg1);

s32 func_0207a228(Obj *arg0, s32 arg1) {
    s32 v;

    v = arg0->v(arg1);
    if (*(s32 *) ((u8 *) arg0 + 0x2F0) == 0) {
        return -1;
    }
    return *(u16 *) ((u8 *) func_02073db0(arg0, v) + 0x16);
}
}
