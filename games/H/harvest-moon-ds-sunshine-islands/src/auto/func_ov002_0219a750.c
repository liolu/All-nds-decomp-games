#include "m2c.h"

M2C_UNK func_02085e50();  /* extern */
s32 func_0208c7d4();                                /* extern */
M2C_UNK func_ov002_0219ae2c();          /* extern */
s32 func_ov002_0219ae4c();                   /* extern */

s32 func_ov002_0219a750(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0208c7d4();
    func_ov002_0219ae2c(arg1, temp_r0);
    func_02085e50(temp_r0, arg1, 2, func_ov002_0219ae4c(arg1) + 6);
    return temp_r0;
}
