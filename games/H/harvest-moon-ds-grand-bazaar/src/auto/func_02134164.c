#include "m2c.h"

M2C_UNK func_02130e68();           /* extern */
M2C_UNK func_02133f4c();           /* extern */
M2C_UNK func_02133f9c();                      /* extern */
extern M2C_UNK data_02283b38;

void func_02134164(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02130e68(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02130e68(&data_02283b38, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02133f4c(temp_r4, arg0);
    }
    func_02133f9c(arg0);
}
