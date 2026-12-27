#include "m2c.h"

M2C_UNK func_02086b80();                /* extern */
s32 func_0208a4e0();                                /* extern */

s32 func_0208a458(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0208a4e0();
    func_02086b80(temp_r0, arg2);
    return temp_r0;
}
