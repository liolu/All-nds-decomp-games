/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_0208e3a0(s32 arg0, s8 **arg1) {
    s8 **var_r1;
    s8 **var_r4;

    var_r4 = (s8 **) (arg1);
    if ((var_r4 != NULL) && ((u32) (((VC0 *) (var_r4))->v() - 0x36) <= 1U)) {
        var_r1 = (s8 **) (var_r4);
    } else {
        var_r1 = (s8 **) (NULL);
    }
    if (var_r1 != NULL) {
        var_r4 = (s8 **) (*M2C_FIELD(var_r1, s8 ****, 0x19C));
    }
    if (var_r4 != NULL) {
        return (s32) (4);
    }
    return (s32) (6);
}
}
