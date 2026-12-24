/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ff9590();                /* extern */
s8 func_02090b50();                       /* extern */
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_0215f8c4;
extern M2C_UNK data_021e29c8;
extern M2C_UNK data_027e00d4;

void *func_02090d3c(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    if ((u32) (u8) (0x40 - M2C_FIELD(arg0, u8 *, 0x601)) < 4U) {
        return NULL;
    }
    temp_r0 = func_01ff9590(&data_021e29c8, 0xC);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215a30c;
        temp_r0_2                         = func_01ff9590(&data_027e00d4, 8);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, void **, 0) = temp_r0;
            M2C_FIELD(temp_r0_2, s32 *, 4)   = 0;
        }
        M2C_FIELD(temp_r0, void **, 4)    = temp_r0_2;
        M2C_FIELD(temp_r0_2, s32 *, 4)    = (s32) (M2C_FIELD(temp_r0_2, s32 *, 4) + 1);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215f8c4;
    }
    M2C_FIELD(temp_r0, u8 *, 9) = 4U;
    M2C_FIELD(temp_r0, s8 *, 8) = func_02090b50(arg0, M2C_FIELD(temp_r0, u8 *, 9));
    return temp_r0;
}
