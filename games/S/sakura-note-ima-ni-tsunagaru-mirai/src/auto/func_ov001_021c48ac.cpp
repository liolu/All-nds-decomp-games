/* compiler: 2.0/sp1p5 */
#include "m2c.h"

class Obj {
public:
    virtual void d0() = 0;
    virtual void d1() = 0;
    virtual void d2() = 0;
    virtual void d3() = 0;
    virtual void d4() = 0;
    virtual void d5() = 0;
    virtual void d6() = 0;
    virtual void d7() = 0;
    virtual void d8() = 0;
    virtual void d9() = 0;
    virtual void d10() = 0;
    virtual void d11() = 0;
    virtual void d12() = 0;
    virtual void d13() = 0;
    virtual void d14() = 0;
    virtual void d15() = 0;
    virtual void d16() = 0;
    virtual void d17() = 0;
    virtual void d18() = 0;
    virtual void d19() = 0;
    virtual void d20() = 0;
    virtual void d21() = 0;
    virtual void d22() = 0;
    virtual void d23() = 0;
    virtual void d24() = 0;
    virtual void d25() = 0;
    virtual void d26() = 0;
    virtual void d27() = 0;
    virtual void d28() = 0;
    virtual void d29() = 0;
    virtual void d30() = 0;
    virtual void d31() = 0;
    virtual void call5(s32 a, s32 b, s32 c, s32 *d) = 0;
};

extern "C" void func_ov001_021c48ac(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    arg0->call5(arg1, arg2, arg3, arg4);
    if (*(s32 *) ((u8 *) arg0 + 0x194) != 2) {
        return;
    }
    *arg4 += 0xC0;
}
