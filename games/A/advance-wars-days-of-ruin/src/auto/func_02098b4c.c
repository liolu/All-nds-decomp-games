#include "m2c.h"

M2C_UNK func_0200bc5c();                         /* extern */
M2C_UNK func_02080c50();                /* extern */
s32 func_02098034();                                /* extern */
s32 func_0209834c();                /* extern */

void func_02098b4c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_02098034();
    temp_r4 = func_0209834c(arg0, arg1);
    if (temp_r5 == 0) {
        return;
    }
    func_0200bc5c(temp_r5);
    func_02080c50(temp_r4, arg2);
}
