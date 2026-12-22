#include "m2c.h"

s32 func_02012988();                             /* extern */
M2C_UNK func_02060f34(); /* extern */
M2C_UNK func_0207a8b0();                            /* extern */
M2C_UNK func_0207ab28();                            /* extern */
extern M2C_UNK data_020e59d0;
extern M2C_UNK data_020e59d4;
extern s32 data_020e59d8;
extern M2C_UNK data_020e59dc;
extern s32 data_020ec15c;
extern void **data_020ec334;
extern M2C_UNK func_02012930;

s32 func_02012874(void) {
    s32 var_r4;

    if (data_020ec15c == 0) {
        func_0207a8b0();
    }
    if (!(M2C_FIELD(&data_020e59d0, s32 *, 0) & 1)) {
        M2C_FIELD(&data_020e59d0, s32 **, 4) = &data_020e59d8;
        var_r4                               = M2C_FIELD(*data_020ec334, s32(**)(void **, M2C_UNK), 8)(data_020ec334, 0x44);
        if (var_r4 == 0) {
            func_0207ab28();
        }
        if (var_r4 != 0) {
            var_r4 = func_02012988(var_r4);
        }
        *M2C_FIELD(&data_020e59d0, s32 **, 4) = var_r4;
        func_02060f34(&data_020e59d4, &func_02012930, &data_020e59dc);
        M2C_FIELD(&data_020e59d0, s32 *, 0) = (s32) (M2C_FIELD(&data_020e59d0, s32 *, 0) | 1);
    }
    return M2C_FIELD(&data_020e59d0, s32 *, 8);
}
