/* compiler: 2.0/sp1p5 */
#include "m2c.h"
class VC {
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
    virtual void d32() = 0;
    virtual void d33() = 0;
    virtual void d34() = 0;
    virtual void d35() = 0;
    virtual void d36() = 0;
    virtual void d37() = 0;
    virtual void d38() = 0;
    virtual void f39(s32 a, s32 b) = 0;
    virtual void d40() = 0;
    virtual void f41(s32 a, s32 b) = 0;
};

extern "C" {
void func_ov000_021c2ef8(void *);
void func_020591d4(void *, s32);

void func_ov000_021c8f20(VC *arg0) {
    func_ov000_021c2ef8(arg0);
    s32 st = *(s32 *) ((u8 *) arg0 + 0x9C0);
    if (st != 1 && st != 2) {
        func_020591d4(arg0, 6);
        arg0->f39(1, 0x1000);
        return;
    }
    arg0->f41(0, 0x1000);
}
}
