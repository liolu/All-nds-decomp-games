/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204b7a4();           /* extern */
M2C_UNK func_0204b7dc();                      /* extern */
M2C_UNK func_0204e11c();           /* extern */
extern M2C_UNK data_0210c618;

void func_0204b91c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0204e11c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0204e11c(&data_0210c618, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0204b7a4(temp_r4, arg0);
    }
    func_0204b7dc(arg0);
}
