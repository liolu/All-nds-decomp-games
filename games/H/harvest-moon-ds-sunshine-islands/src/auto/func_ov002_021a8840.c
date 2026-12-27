#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02044834();                /* extern */
s32 func_ov002_021ab260();                    /* extern */
s32 func_ov002_021ab270();                          /* extern */
M2C_UNK func_ov002_021b0430();          /* extern */
s32 func_ov002_021c5898(); /* extern */

void func_ov002_021a8840(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    func_02044834(func_ov002_021ab270(), 0);
    func_ov002_021b0430(func_ov002_021ab260(arg0), arg1);
    if (M2C_FIELD(arg0, u8 *, 0x48) != 4) {
        return;
    }
    var_r0 = func_02029168(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021c5898(var_r0, 0xA, 3, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
}
