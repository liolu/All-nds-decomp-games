/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020eb990(s32 arg0, s32 arg1, s8 **arg2) {
    s32 var_r5;
    s8 **var_r4;

    var_r5 = (s32) (arg1);
    var_r4 = (s8 **) (arg2);
    if (var_r5 == 3) {
        if ((var_r4 == NULL) || ((u32) (((VC0 *) (var_r4))->v() - 0x36) > 1U)) {
            var_r4 = (s8 **) (NULL);
        }
        if ((var_r4 != NULL) && (arg0 == *M2C_FIELD(var_r4, s32 **, 0x19C))) {
            var_r5 = (s32) (1);
        }
    }
    return (s32) (var_r5);
}
}
