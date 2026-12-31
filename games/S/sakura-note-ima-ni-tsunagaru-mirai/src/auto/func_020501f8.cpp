#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_0202d6b0(...);
s32 func_ov000_021c3d4c(...);
s32 func_0202abf8(...);
M2C_UNK func_ov000_021c4c00(...);          

s32 func_020501f8(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_0202d6b0(0x1EC, -4));
    var_r4 = (s32) (temp_r0);
    if (var_r4 != 0) {
        var_r4 = (s32) (func_ov000_021c3d4c(temp_r0));
    }
    func_ov000_021c4c00((s8 **) var_r4, func_0202abf8(arg0, 0));
    if (var_r4 != 0) {
        ((VC0 *) ((M2C_UNK *)var_r4))->v();
    }
    return (s32) (1);
}
}
