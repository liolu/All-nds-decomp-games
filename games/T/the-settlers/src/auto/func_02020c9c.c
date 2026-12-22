#include "m2c.h"

M2C_UNK func_02020934(); /* extern */
M2C_UNK func_02020c7c();                            /* extern */
extern M2C_UNK data_02085f84;
extern M2C_UNK data_02086004;

void *func_02020c9c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02020c7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02085f84;
    func_02020934(arg0, arg1, arg2, &data_02086004, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    return arg0;
}
