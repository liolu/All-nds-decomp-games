/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    u32 f : 1;
} BF_u32_0_1;

s32 func_020ea870(void *arg0, s32 arg1) {
    s32 var_r2;

    if ((((BF_u32_0_1 *) ((s8 *) (arg0) + (0x3D0)))->f) != arg1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3D0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x3D0) & ~1) | (arg1 & 1));
    return var_r2;
}
