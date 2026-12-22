/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02066f74();           /* extern */
M2C_UNK func_020731f8();                      /* extern */
M2C_UNK func_02073258();           /* extern */
extern M2C_UNK data_0226c09c;

void func_02072ff0(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02066f74(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02066f74(&data_0226c09c, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_02073258(temp_r4, arg0);
    }
    func_020731f8(arg0);
}
