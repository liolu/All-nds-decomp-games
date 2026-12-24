/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;

void func_02077180(s32 arg0, void ***arg1, void **arg2) {
    void **temp_r0;
    void *temp_r2;

    temp_r0 = *arg1;
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 8)(temp_r0);
    }
    if (M2C_FIELD(&data_021e263c, s32 *, 0x1C) == 1) {
        temp_r2                         = *arg2;
        M2C_FIELD(temp_r2, u16 *, 0x72) = (u16) (1 | M2C_FIELD(temp_r2, u16 *, 0x72));
    }
}
