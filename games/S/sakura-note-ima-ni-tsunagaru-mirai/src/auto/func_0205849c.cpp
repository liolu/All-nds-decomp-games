/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC0 {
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
    virtual void v(s32, s32);
};
extern "C" {
VC0 *func_020580cc(s32, s32);
void func_0205849c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    VC0 *p = func_020580cc(arg0, arg1);
    if (p == 0) {
        return;
    }
    p->v(arg2, arg3);
}
}
