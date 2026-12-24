/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020e6b84(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r1;

    if ((arg1 != 0) && ((u32) (((VC0 *) (arg1))->v() - 0x36) <= 1U)) {
        var_r1 = (s32) (arg1);
    } else {
        var_r1 = (s32) (0);
    }
    if (var_r1 != 0) {
        temp_r0 = (s32) (*M2C_FIELD(var_r1, s32 **, 0x19C));
        if ((temp_r0 != 0) && (temp_r0 == arg0)) {
            return (s32) (1);
        }
    }
    temp_r1 = (s32) (*M2C_FIELD(arg0, s32 **, 0x64));
    if (temp_r1 == 0) {
        return (s32) (0);
    }
    if (*M2C_FIELD(arg1, s32 **, 0x64) == temp_r1) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
