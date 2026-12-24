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
s32 func_0202819c(...);
s32 func_020281b8(...);
void func_02027864(...);
s32 func_02028010(s32 arg0, s8 **arg1) {
    s32 var_r4;
    s8 **var_r1;
    s8 **var_r5;

    var_r5 = (s8 **) (arg1);
    var_r4 = (s32) (0);
    if ((var_r5 != NULL) && ((u32) (((VC1 *) (var_r5))->v() - 0x29) <= 0xCU)) {
        var_r1 = (s8 **) (var_r5);
    } else {
        var_r1 = (s8 **) (NULL);
    }
    if (var_r1 != NULL) {
        var_r4 = (s32) (func_0202819c(arg0, (s32) var_r1));
    } else {
        if ((var_r5 == NULL) || ((u32) (((VC0 *) (var_r5))->v() - 0x36) > 1U)) {
            var_r5 = (s8 **) (NULL);
        }
        if (var_r5 != NULL) {
            var_r4 = (s32) (func_020281b8(arg0, (s32) var_r5));
        }
    }
    if (var_r4 == 0) {
        return (s32) (0);
    }
    if (((u32) (M2C_FIELD(var_r4, u8 *, 0x44) << 0x1E) >> 0x1F) == 0) {
        func_02027864(var_r4, arg0);
    }
    return (s32) (*M2C_FIELD(var_r4, s32 **, 0x38));
}
}
