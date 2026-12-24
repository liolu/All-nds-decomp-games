#include "m2c.h"

s32 func_020963a4(M2C_UNK);                         /* extern */
M2C_UNK func_020966ec();                            /* extern */
M2C_UNK func_02096704(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */

void func_02096920(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020963a4(arg1);
    if (temp_r0 == 0) {
        func_020966ec(arg0);
        return;
    }
    func_02096704(arg0, arg1, temp_r0, 0);
}
