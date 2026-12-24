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
    virtual s32 v();
};
extern "C" {
s32 func_ov152_02237cc0(s8 **arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    if (arg0 == NULL) {
        return (s32) (0);
    }
    if (arg1 != 0) {
        return (s32) (0);
    }
    temp_r0 = (s32) (((VC1 *) (arg0))->v());
    if ((temp_r0 == 0x17) || (temp_r0 == 0x19)) {
        var_r4 = (s32) (1);
    } else {
        var_r4 = (s32) (0);
    }
    if ((temp_r0 == 0x18) && (((VC0 *) (arg0))->v() != -1)) {
        var_r4 = (s32) (1);
    }
    return (s32) (var_r4);
}
}
