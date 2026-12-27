#include "m2c.h"

M2C_UNK func_02000dec();           /* extern */
M2C_UNK func_0201119c();           /* extern */
M2C_UNK func_020111ec();                      /* extern */
extern M2C_UNK data_020e75d8;

void func_020113b4(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02000dec(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02000dec(&data_020e75d8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0201119c(temp_r4, arg0);
    }
    func_020111ec(arg0);
}
