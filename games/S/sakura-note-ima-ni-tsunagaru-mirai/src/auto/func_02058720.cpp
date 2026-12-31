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
    virtual s32 v();
};
extern "C" {
s32 func_020580cc(...);
s32 func_0203ea74(...);
s32 func_0203eacc(...);
s32 func_0203ef90(...);
s32 func_02058720(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = (s32) (func_020580cc(arg0, arg1));
    if (temp_r0 != 0) {
        if ((func_0203ea74(temp_r0) == 0) && (func_0203eacc(temp_r0) == 0)) {
            return (s32) (0);
        }
        if (((VC0 *) ((M2C_UNK *)temp_r0))->v() == 1) {
            return (s32) (0);
        }
        if (func_0203ef90(temp_r0) > 0) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        return (s32) (var_r0);
    }
    return (s32) (1);
}
}
