#include "m2c.h"

M2C_UNK **func_02031a1c(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020ba7f4();                      /* extern */
extern M2C_UNK data_ov004_020c9a38;

M2C_UNK **func_ov004_020babcc(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02031a1c(0x10);
    if (temp_r0 != NULL) {
        func_ov004_020ba7f4();
        *temp_r0 = &data_ov004_020c9a38;
    }
    return temp_r0;
}
