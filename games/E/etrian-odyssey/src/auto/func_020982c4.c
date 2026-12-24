#include "m2c.h"

M2C_UNK func_02011c84(M2C_UNK, M2C_UNK *, s32);     /* extern */
s32 func_0206215c(M2C_UNK);                         /* extern */
extern M2C_UNK data_020e1b58;

s32 func_020982c4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0206215c(arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02011c84(arg0, &data_020e1b58, temp_r0 + 0x4A);
    return 0;
}
