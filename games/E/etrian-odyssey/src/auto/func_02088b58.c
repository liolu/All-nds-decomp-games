#include "m2c.h"

M2C_UNK **func_0201dbc4(M2C_UNK);                   /* extern */
extern M2C_UNK data_020daca4;
extern M2C_UNK **data_020f0fd4;

void func_02088b58(void) {
    M2C_UNK **temp_r0;

    if (data_020f0fd4 != NULL) {
        return;
    }
    temp_r0                            = func_0201dbc4(8);
    data_020f0fd4                      = temp_r0;
    *temp_r0                           = &data_020daca4;
    M2C_FIELD(data_020f0fd4, s32 *, 4) = 1;
}
