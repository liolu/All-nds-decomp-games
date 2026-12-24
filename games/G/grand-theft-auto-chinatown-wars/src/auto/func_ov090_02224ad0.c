/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov090_02223dd0();
s32 func_ov090_02223dc4();
s32 func_ov090_02224b10();
s32 func_ov090_02224ad0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov090_02223dd0(arg0 + 0x150) > 0) {
        do {
            if (func_ov090_02224b10(func_ov090_02223dc4(arg0 + 0x150, var_r4)) != 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dd0(arg0 + 0x150));
    }
    return -1;
}
