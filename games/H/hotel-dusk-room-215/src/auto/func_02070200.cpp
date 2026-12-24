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
    virtual void v();
};
extern "C" {
s32 func_0206c8b8(...);
void func_020808dc(...);
extern M2C_UNK data_0210bc08;

s32 func_02070200(s8 *arg0) {
    if (func_0206c8b8(arg0, 2, 1, 2, M2C_FIELD(arg0, s32 *, 0x4AC) + 0x200) == 0) {
        return (s32) (0);
    }
    func_020808dc(&data_0210bc08, 1, 2);
    M2C_FIELD(arg0, s8 *, 0x4A5) = (s8) (0);
    ((VC0 *) (arg0))->v();
    return (s32) (1);
}
}
