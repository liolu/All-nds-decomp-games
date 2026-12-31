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
    virtual void v();
};
extern "C" {
s32 func_02045250(...);
s32 func_01ffebd8(...);
s32 func_02044f10(s8 *arg0, s8 **arg1) {
    if (arg1 == 0) {
        return (s32) (0);
    }
    ((VC0 *) (arg1))->v();
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        if (func_02045250(arg0, arg1) != 0) {
            do {
                func_01ffebd8(M2C_FIELD(arg0, s32 *, 0x84));
            } while (func_02045250(arg0, arg1) != 0);
        }
        return (s32) (1);
    }
    return (s32) (0);
}
}
