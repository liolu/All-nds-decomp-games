#include "m2c.h"

M2C_UNK **func_02031a1c(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov004_020ca3b0;

void func_ov004_020c366c(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02031a1c(0x18);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_ov004_020ca3b0;
    }
}
