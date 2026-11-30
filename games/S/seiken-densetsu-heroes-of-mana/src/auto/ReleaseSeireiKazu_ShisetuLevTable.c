/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200f8d4(M2C_UNK, M2C_UNK, M2C_UNK);            /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a63d4;

void ReleaseSeireiKazu_ShisetuLevTable(void) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(data_ov000_0204d468, s32 *, 0x77C);
    if (temp_r2 != 0) {
        if (temp_r2 != 0) {
            func_0200f8d4(0, -1, temp_r2);
            M2C_FIELD(data_ov000_0204d468, s32 *, 0x77C) = 0;
        }
        M2C_FIELD(data_ov000_0204d468, s8 *, 0x780) = 0;
    }
}
