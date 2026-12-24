/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov104_02225318();                /* extern */
M2C_UNK func_ov104_022253dc();                /* extern */

void func_ov104_022253a0(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r5;

    func_020af454();
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        var_r5 = arg0 + 0x3C;
        do {
            func_ov104_02225318(var_r5);
            var_r4 += 1;
            var_r5 += 0xA4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    if (arg1 != 0) {
        func_ov104_022253dc(arg0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
}
