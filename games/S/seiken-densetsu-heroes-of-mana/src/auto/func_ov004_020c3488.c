#include "m2c.h"

M2C_UNK **func_02031a1c(M2C_UNK);                   /* extern */
M2C_UNK func_ov004_020be70c();                      /* extern */
extern M2C_UNK data_ov004_020ca35c;

M2C_UNK **func_ov004_020c3488(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_02031a1c(0x18);
    if (temp_r0 != NULL) {
        func_ov004_020be70c();
        *temp_r0 = &data_ov004_020ca35c;
    }
    return temp_r0;
}
