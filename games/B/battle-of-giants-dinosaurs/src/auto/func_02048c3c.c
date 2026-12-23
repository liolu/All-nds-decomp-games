/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048928(); /* extern */
extern M2C_UNK data_020c5c48;
extern M2C_UNK data_020c5c94;

s32 func_02048c3c(s32 arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(&data_020c5c48, M2C_UNK **, 0x50);
    if (temp_r4 != NULL) {
        M2C_FIELD(&data_020c5c48, M2C_UNK **, 0x50) = (M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 0);
        M2C_FIELD(temp_r4, M2C_UNK **, 0)           = NULL;
    }
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0x14) = arg1;
        M2C_FIELD(temp_r4, s32 *, 4)    = 2;
        func_02048928(&data_020c5c94, temp_r4, arg0, 0);
    }
    if (temp_r4 != NULL) {
        return 1;
    }
    return 0;
}
