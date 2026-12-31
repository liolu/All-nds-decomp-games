#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
};
extern "C" {
s32 func_0207594c(s8 *arg0) {
    s32 var_r4;

    var_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x2F4) - 1);
    if (var_r4 >= 0) {
        do {
            if (((VC0 *) (arg0))->v((s32) (var_r4)) == 1) {
                return (s32) (var_r4);
            }
            var_r4 -= 1;
        } while (var_r4 >= 0);
    }
    return (s32) (0);
}
}
