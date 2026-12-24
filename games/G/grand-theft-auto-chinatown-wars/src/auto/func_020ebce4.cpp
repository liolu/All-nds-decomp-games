/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s8 **func_020ebce4(s8 *arg0) {
    s8 **var_r4;

    var_r4 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x404));
    if (var_r4 != NULL) {
        if ((var_r4 == NULL) || ((((VC0 *) (var_r4))->v() - 0x16) != 0)) {
            var_r4 = (s8 **) (NULL);
        }
        return (s8 **) (var_r4);
    }
    return (s8 **) (NULL);
}
}
