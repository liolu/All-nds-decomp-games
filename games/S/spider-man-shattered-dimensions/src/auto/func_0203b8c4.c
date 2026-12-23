/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0212a148;

void func_0203b8c4(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0212a148;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s16 *, 8)      = (s16) M2C_FIELD(temp_r2, s16 *, 4);
        M2C_FIELD(arg1, s16 *, 0xA)    = (s16) M2C_FIELD(temp_r2, s16 *, 6);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
    }
}
