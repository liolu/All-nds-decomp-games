/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov017_022218a0();
s32 func_ov017_02224520();
s32 func_ov017_0222469c();
s32 func_ov017_02224528();
extern M2C_UNK data_ov017_022277cc;

void func_ov017_022259d4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 0x50);
    if (sp0 < func_ov017_022218a0((s32) &data_ov017_022277cc)) {
        *(s32 *) func_ov017_02224520((s32) (arg0 + 0x1C), sp0)                          = arg1;
        *(s32 *) func_ov017_0222469c((s32) (arg0 + 0x2C), M2C_FIELD(arg0, s32 *, 0x50)) = arg3;
        *(s32 *) func_ov017_02224528((s32) (arg0 + 0x3C), M2C_FIELD(arg0, s32 *, 0x50)) = arg2;
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1);
    }
}
