/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov088_02222628();        /* extern */

s32 func_ov088_02224304(s32 arg0, M2C_UNK *arg1) {
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK *sp0;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r4;
    s32 var_r5;

    sp0 = arg1;
    if (func_020a74d8(arg1) == 0) {
        return -1;
    }
    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
loop_3:
    func_ov088_02222628(spC, var_r5);
    temp_r6 = func_020a74d8(spC);
    func_02016c68(spC);
    if (temp_r6 != 0) {
        func_ov088_02222628(sp4, var_r5);
        temp_r6_2 = func_020a6c54(sp4, sp0);
        func_02016c68(sp4);
        if (temp_r6_2 != 0) {
            return var_r4;
        }
    }
    var_r4 += 1;
    var_r5 += 0x88;
    if (var_r4 >= 0xC) {
        return -1;
    }
    goto loop_3;
}
