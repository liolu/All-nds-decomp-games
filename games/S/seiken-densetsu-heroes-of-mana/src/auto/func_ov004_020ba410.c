#include "m2c.h"

void *func_02031a1c(M2C_UNK);                       /* extern */
extern M2C_UNK data_ov004_020c993c;
extern M2C_UNK data_ov004_020c9994;

void func_ov004_020ba410(void) {
    void *temp_r0;

    temp_r0 = func_02031a1c(0x10);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020c993c;
    M2C_FIELD(temp_r0, s32 *, 4)      = 0;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020c9994;
}
