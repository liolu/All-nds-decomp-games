#include "m2c.h"

M2C_UNK func_0201c55c();           /* extern */
M2C_UNK func_0201c5ac();                      /* extern */
M2C_UNK func_0201e610();           /* extern */
extern M2C_UNK data_020f8878;

void func_0201c724(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0201e610(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0201e610(&data_020f8878, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0201c55c(temp_r4, arg0);
    }
    func_0201c5ac(arg0);
}
