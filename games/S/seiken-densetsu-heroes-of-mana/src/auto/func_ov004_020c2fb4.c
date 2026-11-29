#include "m2c.h"

M2C_UNK **func_02031a1c(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020b55cc(M2C_UNK **);            /* extern */
extern M2C_UNK data_ov004_020ca298;

M2C_UNK **func_ov004_020c2fb4(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02031a1c(0x44);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_ov004_020ca298;
        func_ov004_020b55cc((void *) ((u8 *) temp_r0 + 0x18));
    }
    return temp_r0;
}
