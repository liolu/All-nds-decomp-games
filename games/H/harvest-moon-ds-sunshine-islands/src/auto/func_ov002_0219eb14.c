#include "m2c.h"

M2C_UNK func_02085e50(); /* extern */
s32 func_0208c7d4();                                /* extern */
M2C_UNK func_ov002_0219f22c();          /* extern */

s32 func_ov002_0219eb14(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0208c7d4();
    func_ov002_0219f22c(arg1, temp_r0);
    func_02085e50(temp_r0, arg1, 2, 0);
    return temp_r0;
}
