/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC1 {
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual s32 v(s32 *, s32 *);
};
extern "C" {
s32 func_020580cc(s32, s32);
s32 func_020584cc(s32 arg0, s32 arg1, s16 *arg2, s32 *arg3) {
    s32 sp4;
    s32 sp0;
    VC1 *temp_r0;

    temp_r0 = (VC1 *) func_020580cc(arg0, arg1);
    sp4 = 0;
    sp0 = 0;
    if (temp_r0 != 0) {
        temp_r0->v(&sp4, &sp0);
    }
    *arg2 = (s16) sp4;
    *arg3 = sp0;
    return sp0;
}
}
