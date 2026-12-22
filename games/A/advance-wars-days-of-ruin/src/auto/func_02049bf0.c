#include "m2c.h"

s32 func_020377a8();                        /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fce58;
extern M2C_UNK data_020fcec4;
extern M2C_UNK data_020fcecc;
extern M2C_UNK data_020fcedc;

s32 func_02049bf0(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == NULL) {
        func_020640a8(&data_020fcec4, &data_020fcecc, &data_020fce58, 0x20);
    }
    if (arg1 <= 0) {
        func_020640a8(&data_020fcedc, &data_020fcecc, &data_020fce58, 0x21);
    }
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 <= 0) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 8) + arg1;
    temp_r0 = func_020377a8(M2C_FIELD(arg0, s32 *, 4), temp_r4);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = temp_r4;
    return 1;
}
