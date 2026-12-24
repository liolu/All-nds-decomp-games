/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215a31c;
extern M2C_UNK data_0215a340;
extern M2C_UNK data_027e00d4;

void *func_02028308(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a30c;
    temp_r0                        = func_01ff9590(&data_027e00d4, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void **, 0) = arg0;
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    }
    M2C_FIELD(arg0, void **, 4)    = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)   = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a31c;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a340;
    return arg0;
}
