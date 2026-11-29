#include "m2c.h"

void *func_02031a1c(M2C_UNK);                       /* extern */
M2C_UNK func_ov004_020b55cc(void *);                /* extern */
extern M2C_UNK data_ov004_020c9e6c;

void *func_ov004_020c0d10(void) {
    void *temp_r0;

    temp_r0 = func_02031a1c(0x60);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020c9e6c;
        func_ov004_020b55cc(temp_r0 + 0x18);
        M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
    }
    return temp_r0;
}
