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
    virtual s32 v();
};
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
    virtual s32 v();
};
extern "C" {
s32 func_0205f6a0(...);
void func_02057e3c(...);
s32 func_02057e2c(...);
void func_02057b64(...);
void func_0205f68c(...);
void func_0205c800(...);
void func_02068108(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = (s32) (arg1);
    if (func_0205f6a0(arg0, 1) != 0) {
        return;
    }
    if (func_0205f6a0(arg0, 2) != 0) {
        return;
    }
    if (var_r4 > 0x50000) {
        var_r4 = (s32) (0x50000);
    }
    if (((VC1 *) ((M2C_UNK *)arg0))->v() < var_r4) {
        var_r4 = (s32) (((VC0 *) ((M2C_UNK *)arg0))->v());
    }
    func_02057e3c(arg0, var_r4);
    if (func_02057e2c(arg0) >= 0x1000) {
        return;
    }
    func_02057b64(arg0, 1);
    func_0205f68c(arg0, 1);
    func_0205c800(arg0, 0x16);
}
}
