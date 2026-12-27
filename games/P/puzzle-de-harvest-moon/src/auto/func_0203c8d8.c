#include "m2c.h"

M2C_UNK func_0203bc18();           /* extern */
M2C_UNK func_0203c710();           /* extern */
M2C_UNK func_0203c760();                      /* extern */
extern M2C_UNK data_02074c78;

void func_0203c8d8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0203bc18(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0203bc18(&data_02074c78, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0203c710(temp_r4, arg0);
    }
    func_0203c760(arg0);
}
