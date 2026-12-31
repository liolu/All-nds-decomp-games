/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC {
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
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void v(s32 *, s32 *);
};
extern "C" {
void func_02059610(...);
s32 func_020589b0(VC *arg0) {
    s32 spC;
    s32 sp8;
    s32 sp0[2];

    func_02059610(arg0, sp0);
    arg0->v(&spC, &sp8);
    if (spC >= ((0 - sp0[0]) / 2) * 4096 && spC < (sp0[0] / 2) * 4096 + 0x100000) {
        if (sp8 >= ((0 - sp0[1]) / 2) * 4096 && sp8 < (sp0[1] / 2) * 4096 + 0xC0000) {
            return 1;
        }
    }
    return 0;
}
}
