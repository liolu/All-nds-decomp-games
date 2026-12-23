/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bdb8();           /* extern */
M2C_UNK func_0202455c();           /* extern */
M2C_UNK func_02024594();                      /* extern */
extern M2C_UNK data_0213b888;

void func_020246d8(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0201bdb8(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0201bdb8(&data_0213b888, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0202455c(temp_r4, arg0);
    }
    func_02024594(arg0);
}
