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
    virtual void v(s32);
};
extern "C" {
s32 func_0206dd10(...);
extern M2C_UNK data_021c1a60;

s32 func_0205a8ac(s32 arg0, s8 **arg1) {
    s32 sp0[3];

    if (arg1 == 0) {
        return (s32) (-1);
    }
    ((VC0 *) (arg1))->v((s32) (sp0));
    return (s32) (func_0206dd10(&data_021c1a60, arg0 + 0x1A8, sp0));
}
}
