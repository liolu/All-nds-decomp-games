/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210cd7c();           /* extern */
M2C_UNK func_0210faa8();           /* extern */
M2C_UNK func_0210fae0();                      /* extern */
extern M2C_UNK data_02165758;

void func_0210fc20(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0210cd7c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0210cd7c(&data_02165758, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0210faa8(temp_r4, arg0);
    }
    func_0210fae0(arg0);
}
