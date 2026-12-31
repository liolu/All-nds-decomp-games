/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206db98(s32 arg0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_0206dbdc(s32 arg0, s32 a1, s32 a2, s32 a3, s32 a4);

s32 func_0206dc20(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 ok0;
    s32 ok1;

    ok0 = func_0206db98(arg0, arg1[0], arg2[0], arg3[0], arg4[0]);
    ok1 = func_0206dbdc(arg0, arg1[1], arg2[1], arg3[1], arg4[1]);
    if (ok0 != 0 && ok1 != 0) {
        return 1;
    }
    return 0;
}
