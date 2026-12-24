/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
extern s32 data_ov073_02230488;

s32 func_ov073_0222ad68(s32 arg0, s32 arg1) {
    s32 *var_r3;
    s32 var_r0;

    var_r3 = (s32 *) (&data_ov073_02230488);
    var_r0 = (s32) (0);
loop_1:
    if (arg1 != *var_r3) {
        var_r0 += 1;
        var_r3 = (s32 *) ((s32 *) ((s8 *) var_r3 + 4));
        if (var_r0 >= 0x11) {
            var_r0 = (s32) (-1);
        } else {
            goto loop_1;
        }
    }
    return (s32) (var_r0);
}
}
