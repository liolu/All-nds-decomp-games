#include "m2c.h"

M2C_UNK func_ov002_0219f658();           /* extern */

void func_ov002_0219fdcc(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, u8 *, 0x95) + 1;
    if (var_r1 >= 0xA) {
        var_r1 = 0;
    }
    func_ov002_0219f658(arg0, var_r1);
}
