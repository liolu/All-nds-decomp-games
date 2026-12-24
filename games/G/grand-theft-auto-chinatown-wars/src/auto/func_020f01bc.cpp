/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020f5240(...);
s32 func_020354dc(...);
typedef struct {
    u8 f : 4;
} BF_u8_0_4;

s32 func_020f01bc(s8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s8 *temp_r1;

    temp_r1 = (s8 *) (arg0 + 0x380);
    if ((((((BF_u8_0_4 *) ((s8 *) (temp_r1) + (0x11)))->f) | ((u32) (M2C_FIELD(temp_r1, u8 *, 0x10) << 0x18) >> 0x1C)) & 1) &&
        !((((BF_u8_0_4 *) ((s8 *) (arg0) + (0x391)))->f) & 1)) {
        temp_r0 = (s32) (func_020f5240((s32) temp_r1, 0));
        var_r4  = (s32) (temp_r0);
        if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x37) != 0)) {
            var_r4 = (s32) (0);
        }
        if (var_r4 != 0) {
            return (s32) (func_020354dc());
        }
    }
    return (s32) (0);
}
}
