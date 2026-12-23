/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213b078;

void func_020f72f0(void *arg0, void *arg1) {
    void *temp_r3;

    if (arg1 != NULL) {
        temp_r3                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0213b078;
        M2C_FIELD(arg1, s16 *, 4)      = (s16) M2C_FIELD(arg0, s16 *, 4);
        M2C_FIELD(arg1, s16 *, 6)      = (s16) M2C_FIELD(temp_r3, s16 *, 2);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(temp_r3, s32 *, 4);
    }
}
