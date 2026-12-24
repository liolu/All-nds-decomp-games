/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_02032a98(...);
s32 func_020ea0f0(...);
s32 func_020ea148(...);
s32 func_02032aac(s32 arg0, s8 **arg1) {
    s32 temp_r6;
    s8 **var_r3;
    s8 **var_r4;

    var_r4 = (s8 **) (arg1);
    if (var_r4 == NULL) {
        return (s32) (0);
    }
    if ((var_r4 != NULL) && ((u32) (((VC1 *) (var_r4))->v() - 0x36) <= 1U)) {
        var_r3 = (s8 **) (var_r4);
    } else {
        var_r3 = (s8 **) (NULL);
    }
    if ((var_r3 != NULL) &&
        (func_02032a98(arg0, (s32) M2C_FIELD(var_r3, u8 *, 0x204), (s32) M2C_FIELD(var_r3, u8 *, 0x205)) != 0)) {
        return (s32) (1);
    }
    if ((var_r4 == NULL) || ((u32) (((VC0 *) (var_r4))->v() - 0x29) > 0xCU)) {
        var_r4 = (s8 **) (NULL);
    }
    if (var_r4 != NULL) {
        temp_r6 = (s32) (func_020ea0f0((s32) var_r4));
        if (func_02032a98(arg0, temp_r6, func_020ea148((s32) var_r4)) != 0) {
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
