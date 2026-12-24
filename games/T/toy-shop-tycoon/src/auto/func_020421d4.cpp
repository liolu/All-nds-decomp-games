/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_0201f654(...);
s32 func_0201f63c(...);
s32 func_020421d4(s32 arg0) {
    s32 var_r4;

    var_r4 = (s32) (func_0201f654(arg0 + 0x2C));
    if (var_r4 != 0) {
        var_r4 -= 4;
    }
    while (var_r4 != 0) {
        if (((VC0 *) ((M2C_UNK *) var_r4))->v() == 0) {
            return (s32) (0);
        }
        var_r4 = (s32) (func_0201f63c(var_r4 + 4));
        if (var_r4 != 0) {
            var_r4 -= 4;
        }
    }
    return (s32) (1);
}
}
