#include "m2c.h"

M2C_UNK func_ov002_021a0104();           /* extern */
s32 func_ov002_021a2080();                       /* extern */

void func_ov002_021a00d4(void *arg0) {
    s32 var_r1;

    if (func_ov002_021a2080(M2C_FIELD(arg0, s32 *, 0x60)) == 0) {
        var_r1 = 0x3F5;
    } else {
        var_r1 = 0x41B;
    }
    func_ov002_021a0104(arg0, var_r1);
}
