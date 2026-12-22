#include "m2c.h"

s32 func_020035cc();                    /* extern */
s32 func_02046178();                                /* extern */
M2C_UNK func_02060f34(); /* extern */
M2C_UNK func_0207a8b0();                            /* extern */
extern M2C_UNK data_020e5b10;
extern M2C_UNK data_020e5b14;
extern s32 data_020e5b18;
extern M2C_UNK data_020e5b1c;
extern s32 data_020ec15c;
extern s32 data_020ec350;
extern M2C_UNK func_020460f0;

s32 func_02046050(void) {
    s32 var_r0;

    if (data_020ec15c == 0) {
        func_0207a8b0();
    }
    if (!(M2C_FIELD(&data_020e5b10, s32 *, 0) & 1)) {
        M2C_FIELD(&data_020e5b10, s32 **, 4) = &data_020e5b18;
        var_r0                               = func_020035cc(data_020ec350, 0x50);
        if (var_r0 != 0) {
            var_r0 = func_02046178();
        }
        *M2C_FIELD(&data_020e5b10, s32 **, 4) = var_r0;
        func_02060f34(&data_020e5b14, &func_020460f0, &data_020e5b1c);
        M2C_FIELD(&data_020e5b10, s32 *, 0) = (s32) (M2C_FIELD(&data_020e5b10, s32 *, 0) | 1);
    }
    return M2C_FIELD(&data_020e5b10, s32 *, 8);
}
