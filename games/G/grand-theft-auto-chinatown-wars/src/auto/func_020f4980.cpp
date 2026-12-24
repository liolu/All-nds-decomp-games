/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020f5240(...);
s32 func_020f4980(s8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u32 temp_r1;

    temp_r1 = (u32) ((u32) (M2C_FIELD(arg0, u8 *, 0x11) << 0x1C) >> 0x1C);
    if (!((temp_r1 | ((u32) (M2C_FIELD(arg0, u8 *, 0x10) << 0x18) >> 0x1C)) & 1)) {
        return (s32) (0);
    }
    if (temp_r1 & 1) {
        return (s32) (0);
    }
    temp_r0 = (s32) (func_020f5240((s32) arg0, 0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x37) != 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 == 0) {
        return (s32) (0);
    }
    return (s32) (1);
}
}
