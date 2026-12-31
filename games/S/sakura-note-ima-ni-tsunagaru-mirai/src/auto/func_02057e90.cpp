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
extern "C" {
s32 func_02057e2c(...);
void func_02057e3c(...);
void func_02057e90(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    temp_r4 = (s32) (func_02057e2c(arg0));
    temp_r0 = (s32) (((VC0 *) ((M2C_UNK *)arg0))->v());
    var_r1 = (s32) (temp_r4 - arg1);
    if (var_r1 > temp_r0) {
        var_r1 = (s32) (temp_r0);
    }
    if (var_r1 < 0) {
        var_r1 = (s32) (0);
    }
    func_02057e3c(arg0, var_r1);
}
}
