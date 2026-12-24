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
    virtual s32 v();
};
extern "C" {
s32 func_020d056c(...);
s32 func_0209f4d0(s8 *arg0, s32 arg1) {
    s8 **var_r7;
    s32 var_r4;

    var_r7 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0x18));
    if (var_r7 == 0) {
        return (s32) (-1);
    }
    var_r4 = (s32) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        do {
            if (func_020d056c(arg1, ((VC0 *) (var_r7))->v()) == 0) {
                return (s32) (var_r4);
            }
            var_r4 += 1;
            var_r7 = (s8 **) ((s8 **) ((s8 *) var_r7 + 0x11B4));
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x14));
    }
    return (s32) (-1);
}
}
