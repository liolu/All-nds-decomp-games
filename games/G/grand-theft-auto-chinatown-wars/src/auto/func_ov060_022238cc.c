/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov060_022235fc();
s32 func_ov060_022235f4();
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov060_022238cc(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov060_022235fc(arg0 + 0xDC8) > 0) {
        do {
            if ((func_020a74d8(func_ov060_022235f4(arg0 + 0xDC8, var_r4)) != 0) &&
                (func_020a6f30(func_ov060_022235f4(arg0 + 0xDC8, var_r4)) != 0)) {
                return 1;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov060_022235fc(arg0 + 0xDC8));
    }
    return 0;
}
