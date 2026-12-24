/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02226a08();                       /* extern */
M2C_UNK func_ov087_02226e50();         /* extern */

void func_ov087_02226dd4(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    if (func_ov087_02226a08(arg0 + 0x1C) >= 8) {
        var_r4 = 8;
        if (func_ov087_02226a08(arg0 + 0x1C) > 8) {
            do {
                func_ov087_02226e50(arg0, var_r4, 0);
                var_r4 += 1;
            } while (var_r4 < func_ov087_02226a08(arg0 + 0x1C));
        }
        var_r4_2 = 0;
        do {
            func_ov087_02226e50(arg0, var_r4_2, 1);
            var_r4_2 += 1;
        } while (var_r4_2 < 8);
        return;
    }
    var_r4_3 = 0;
    if (func_ov087_02226a08(arg0 + 0x1C) > 0) {
        do {
            func_ov087_02226e50(arg0, var_r4_3, 1);
            var_r4_3 += 1;
        } while (var_r4_3 < func_ov087_02226a08(arg0 + 0x1C));
    }
}
