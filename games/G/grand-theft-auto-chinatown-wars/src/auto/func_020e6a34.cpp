/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020f5240(...);
typedef struct {
    u8 _p : 4;
    u8 f : 4;
} BF_u8_4_4;
typedef struct {
    u8 f : 4;
} BF_u8_0_4;

s32 func_020e6a34(s8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s8 *temp_r1;

    temp_r1 = (s8 *) (arg0 + 0x380);
    if (!(((((BF_u8_0_4 *) ((s8 *) (temp_r1) + (0x11)))->f) | (((BF_u8_4_4 *) ((s8 *) (temp_r1) + (0x10)))->f)) & 1)) {
        return (s32) (0);
    }
    if ((((BF_u8_0_4 *) ((s8 *) (arg0) + (0x391)))->f) & 1) {
        return (s32) (1);
    }
    temp_r0 = (s32) (func_020f5240((s32) temp_r1, 0));
    var_r4  = (s32) (temp_r0);
    if ((var_r4 == 0) || ((((VC0 *) ((M2C_UNK *) temp_r0))->v() - 0x37) != 0)) {
        var_r4 = (s32) (0);
    }
    if (var_r4 != 0) {
        return (s32) (0);
    }
    return (s32) (1);
}
}
