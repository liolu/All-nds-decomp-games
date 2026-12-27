#include "m2c.h"

M2C_UNK func_02085e50();  /* extern */
M2C_UNK func_02086b80();                /* extern */
s32 func_02086bd0();                         /* extern */
s32 func_0208c7d4();                                /* extern */

s32 func_ov002_0219a790(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0208c7d4();
    func_02086b80(arg1, temp_r0);
    func_02085e50(temp_r0, arg1, 2, func_02086bd0(arg1));
    return temp_r0;
}
