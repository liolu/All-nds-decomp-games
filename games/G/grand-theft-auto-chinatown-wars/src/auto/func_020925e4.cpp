/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020925e4(s8 *arg0) {
    s8 **var_r4;

    var_r4 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x34));
    if (var_r4 == NULL) {
        return (s32) (0);
    }
    if ((var_r4 == NULL) || ((((VC0 *) (var_r4))->v() - 0x37) != 0)) {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 != NULL) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
