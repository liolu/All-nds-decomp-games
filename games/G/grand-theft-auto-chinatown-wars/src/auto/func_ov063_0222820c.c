/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov063_02228250();
s32 func_ov063_02228200();
s32 func_ov063_02228248();
s32 func_ov063_0222820c(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov063_02228250(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            if (func_ov063_02228248(func_ov063_02228200(temp_r5, var_r4) + 0x1C) != 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < func_ov063_02228250(temp_r5));
    }
    return -1;
}
