#include "m2c.h"

void func_0200dc40();
s32 func_02017904();
void func_0200dcc4();
s32 func_ov000_021c5a60(s32 arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    func_0200dc40(arg0 + 4);
    var_r1 = func_02017904(arg0 + 0x1C, 0);
    if (var_r1 != 0) {
        do {
            if (arg1 == M2C_FIELD(var_r1, s32 *, 0x88)) {
                var_r4 += 1;
            }
            var_r1 = func_02017904(arg0 + 0x1C, var_r1);
        } while (var_r1 != 0);
    }
    func_0200dcc4(arg0 + 4);
    return var_r4;
}
