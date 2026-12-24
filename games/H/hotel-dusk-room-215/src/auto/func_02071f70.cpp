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
    virtual void *v(s32, s32);
};
extern "C" {
s32 func_0207206c(...);
s32 func_02071f70(s8 **arg0, s32 arg1) {
    s32 var_r0;
    s8 *temp_r0;

    temp_r0 = (s8 *) (((VC0 *) (arg0))->v((s32) (arg1), (s32) (0)));
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    var_r0 = (s32) (func_0207206c(arg0, arg1));
    if (var_r0 != 0) {
        if (var_r0 < 4) {
            var_r0 = (s32) (1);
        } else if ((var_r0 >= 4) && (var_r0 < 8)) {
            var_r0 = (s32) (2);
        } else {
            var_r0 = (s32) (3);
        }
    }
    return (s32) (M2C_FIELD(temp_r0, u16 *, 6) + var_r0);
}
}
