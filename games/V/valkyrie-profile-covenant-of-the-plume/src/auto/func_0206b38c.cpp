/* compiler: 2.0/sp2p2 */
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
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void v();
};

struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32, s32, s32, s32, s32);
};

extern "C" {
void func_0206b38c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    VC1 *temp_r0;

    temp_r0 = (VC1 *) (M2C_FIELD(arg0, s32 *, 0xEC));
    if (temp_r0 == 0) {
        return;
    }
    temp_r0->v(arg1, arg2, arg3, arg4, arg5);
    ((VC0 *) (arg0))->v();
}
}
