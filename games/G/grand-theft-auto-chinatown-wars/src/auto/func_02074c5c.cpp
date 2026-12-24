/* compiler: 2.0/sp1p6 -thumb */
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
s32 func_02074c5c(s8 *arg0, s32 arg1) {
    s8 *var_r4;

    var_r4 = (s8 *) (M2C_FIELD(arg0, s8 **, 4));
    if (var_r4 == NULL) {
        var_r4 = (s8 *) (M2C_FIELD(arg0, s8 **, 0));
    }
    if (var_r4 == NULL) {
        return (s32) (-1);
    }
    if ((((VC1 *) (var_r4))->v() == -1) || ((arg1 == 0) && (M2C_FIELD(var_r4, u8 *, 0x18) != 2))) {
        return (s32) (-1);
    }
    return (s32) (((VC0 *) (var_r4))->v());
}
}
