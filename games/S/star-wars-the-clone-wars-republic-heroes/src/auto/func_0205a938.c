/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a500(); /* extern */
extern M2C_UNK data_020b4df4;
extern M2C_UNK data_020b4e40;

s32 func_0205a938(s32 arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(&data_020b4df4, M2C_UNK **, 0x50);
    if (temp_r4 != NULL) {
        M2C_FIELD(&data_020b4df4, M2C_UNK **, 0x50) = (M2C_UNK *) M2C_FIELD(temp_r4, M2C_UNK **, 0);
        M2C_FIELD(temp_r4, M2C_UNK **, 0)           = NULL;
    }
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0x14) = arg1;
        M2C_FIELD(temp_r4, s32 *, 4)    = 2;
        func_0205a500(&data_020b4e40, temp_r4, arg0, 0);
    }
    if (temp_r4 != NULL) {
        return 1;
    }
    return 0;
}
