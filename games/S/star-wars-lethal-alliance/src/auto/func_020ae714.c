#include "m2c.h"

s32 func_020035cc();                    /* extern */
M2C_UNK func_02060f34(); /* extern */
M2C_UNK func_0207a8b0();                            /* extern */
s32 func_020ae80c();                                /* extern */
extern s32 data_020ec15c;
extern s32 data_020ec350;
extern M2C_UNK data_020f35f8;
extern s32 data_020f35fc;
extern M2C_UNK data_020f3600;
extern M2C_UNK data_020f3604;
extern M2C_UNK func_020ae7b4;

s32 func_020ae714(void) {
    s32 var_r0;

    if (data_020ec15c == 0) {
        func_0207a8b0();
    }
    if (!(M2C_FIELD(&data_020f35f8, s32 *, 0) & 1)) {
        M2C_FIELD(&data_020f35f8, s32 **, 8) = &data_020f35fc;
        var_r0                               = func_020035cc(data_020ec350, 0x68);
        if (var_r0 != 0) {
            var_r0 = func_020ae80c();
        }
        *M2C_FIELD(&data_020f35f8, s32 **, 8) = var_r0;
        func_02060f34(&data_020f3600, &func_020ae7b4, &data_020f3604);
        M2C_FIELD(&data_020f35f8, s32 *, 0) = (s32) (M2C_FIELD(&data_020f35f8, s32 *, 0) | 1);
    }
    return M2C_FIELD(&data_020f35f8, s32 *, 4);
}
