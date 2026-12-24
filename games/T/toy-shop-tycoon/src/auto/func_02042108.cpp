/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
s32 func_0201f654(...);
s32 func_0201f63c(...);
void func_02042108(s8 *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (arg1);
    var_r4                       = (s32) (func_0201f654(arg0 + 0x1C));
    if (var_r4 != 0) {
        var_r4 -= 4;
    }
    while (var_r4 != 0) {
        ((VC0 *) ((M2C_UNK *) var_r4))->v();
        var_r4 = (s32) (func_0201f63c(var_r4 + 4));
        if (var_r4 != 0) {
            var_r4 -= 4;
        }
    }
    var_r0 = (s32) (func_0201f654(arg0 + 0x1C));
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0);
}
}
