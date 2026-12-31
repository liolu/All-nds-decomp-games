/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_021c1a60;
s32 func_0206dc20(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
s32 func_0206db98(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0206dbdc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 func_ov001_021c5294(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 *p4 = arg4;
    s32 r = 0;

    if (func_0206dc20(&data_021c1a60, arg1, arg2, arg3, p4) != 0) {
        r = func_0206db98(&data_021c1a60, arg1[0], arg2[0], arg3[0], p4[0]);
        r |= func_0206dbdc(&data_021c1a60, arg1[1], arg2[1], arg3[1], p4[1]);
    }
    return r;
}
