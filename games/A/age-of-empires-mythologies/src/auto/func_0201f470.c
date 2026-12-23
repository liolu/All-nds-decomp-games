/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2f8();           /* extern */
M2C_UNK func_0201f330();                      /* extern */
M2C_UNK func_0210cd7c();           /* extern */
extern M2C_UNK data_0215af68;

void func_0201f470(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0210cd7c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0210cd7c(&data_0215af68, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0201f2f8(temp_r4, arg0);
    }
    func_0201f330(arg0);
}
