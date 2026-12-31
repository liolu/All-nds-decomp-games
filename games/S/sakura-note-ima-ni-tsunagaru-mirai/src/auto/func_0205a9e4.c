/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0205a4d0();
s32 func_02008a40();
s32 func_02057b54();
s32 func_0205b0d8();
s32 func_0205b2b8();
extern M2C_UNK data_020940d0;
extern M2C_UNK data_02094138;

s32 func_0205a9e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4, s32 arg5, s32 arg6) {
    s32 sp8;
    s32 sp4;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r5;

    sp4 = arg1;
    var_r5 = 0;
    sp8 = -1;
    for (;;) {
        temp_r4 = func_0205a4d0(arg0, sp4, 0);
        if (temp_r4 == 0) {
            break;
        }
        var_r1 = temp_r4;
        if (temp_r4 != 0) {
            var_r1 = func_02008a40(temp_r4, &data_020940d0, &data_02094138, sp8);
        }
        if (var_r1 == 0) {
            break;
        }
        if (arg6 == 0 || func_02057b54(temp_r4) == 0) {
            if (func_0205b0d8(arg0, temp_r4, arg2, arg3, arg5) != 0) {
                var_r1 = func_0205b2b8(arg0, temp_r4, arg2, arg3);
                var_r5 = temp_r4;
                *arg4 = (s16) var_r1;
            }
        }
        if (var_r5 != 0) {
            break;
        }
    }
    return var_r5;
}
