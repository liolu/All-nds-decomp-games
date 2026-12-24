/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov090_022218cc();
s32 func_ov090_022218c4();
s32 func_ov090_02223bfc();
s32 func_ov090_02223bc0(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov090_022218cc(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            if (func_ov090_02223bfc(func_ov090_022218c4(temp_r5, var_r4) + 0x1C) != 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov090_022218cc(temp_r5));
    }
    return -1;
}
