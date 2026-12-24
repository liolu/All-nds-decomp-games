/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */
M2C_UNK func_ov090_02223db8();              /* extern */
s32 func_ov090_02223dc0();                       /* extern */
s32 func_ov090_02224ea0();                          /* extern */

s32 func_ov090_022254c0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
loop_1:
    temp_r0 = func_020b7774(0, func_ov090_02223dc0(temp_r4));
    func_ov090_02223db8(temp_r4, temp_r0);
    if (func_ov090_02224ea0() != 0) {
        return temp_r0;
    }
    var_r5 += 1;
    if (var_r5 >= 0xA) {
        return -1;
    }
    goto loop_1;
}
