/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov097_02224f88();        /* extern */

s32 func_ov097_02225904(s32 arg0, M2C_UNK *arg1) {
    s32 sp0[2];
    s32 var_r5;
    s32 var_r6;

    if (func_020a74d8(arg1) != 0) {
        var_r6 = 0;
        var_r5 = arg0 + 0x1C;
        do {
            func_ov097_02224f88(sp0, var_r5);
            if ((func_020a74d8(sp0) != 0) && (func_020a6c54(sp0, arg1) != 0)) {
                func_02016c68(sp0);
                return 1;
            }
            func_02016c68(sp0);
            var_r6 += 1;
            var_r5 += 0x88;
        } while (var_r6 < 0xC);
    }
    return 0;
}
