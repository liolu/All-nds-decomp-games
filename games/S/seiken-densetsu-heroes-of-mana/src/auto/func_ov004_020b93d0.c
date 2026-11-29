#include "m2c.h"

void *func_02031a1c(M2C_UNK);                       /* extern */
extern M2C_UNK data_ov004_020c9720;
extern M2C_UNK data_ov004_020c985c;

void func_ov004_020b93d0(void) {
    void *temp_r0;

    temp_r0 = func_02031a1c(0x14);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020c9720;
    M2C_FIELD(temp_r0, s32 *, 4)      = 0;
    M2C_FIELD(temp_r0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_ov004_020c985c;
}
