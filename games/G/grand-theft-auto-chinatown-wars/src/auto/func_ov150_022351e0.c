/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_ov150_022352d4();           /* extern */
M2C_UNK func_ov150_02235410();                /* extern */
extern M2C_UNK data_021e273c;

void func_ov150_022351e0(void *arg0) {
    u32 var_r4;
    void *var_r5;

    func_02054648();
    if (((s32) M2C_FIELD(&data_021e273c, s32 *, 0x18) > 3) && (M2C_FIELD(arg0, u8 *, 0x17D) != 1) &&
        (M2C_FIELD(arg0, u8 *, 0x17C) != 1)) {
        func_ov150_02235410(arg0);
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x1A0) != 0) {
            func_ov150_022352d4(arg0, var_r4);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2U);
}
