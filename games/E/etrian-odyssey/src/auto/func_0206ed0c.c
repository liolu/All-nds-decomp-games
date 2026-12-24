#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_0206eb58(s32, M2C_UNK);                /* extern */
extern s32 data_020f0f80;
extern M2C_UNK func_0206ed88;
extern M2C_UNK func_0206eda0;
extern M2C_UNK func_0206f3a8;

void func_0206ed0c(M2C_UNK arg0) {
    s32 temp_r0;

    if (data_020f0f80 != 0) {
        return;
    }
    temp_r0 = func_0205960c(&func_0206ed88, &func_0206eda0, 0, &func_0206f3a8, 0x1C, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_020153e4(0);
    func_0206eb58(temp_r0, arg0);
}
