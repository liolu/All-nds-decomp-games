/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02225124();
s32 func_ov087_02227578(s32 arg0) {
    s32 var_r4;
    s32 var_r6;
    s32 var_r5;
    var_r4 = 0;
    var_r6 = 0;
    var_r5 = 0x1C + arg0;
    do {
        if (func_ov087_02225124(var_r5) != 0) {
            var_r4 += 1;
        }
        var_r5 += 0x10C;
        var_r6 += 1;
    } while (var_r6 < 2);
    return var_r4;
}
