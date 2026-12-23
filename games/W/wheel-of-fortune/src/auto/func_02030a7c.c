/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202a154();           /* extern */
M2C_UNK func_0203094c();           /* extern */
M2C_UNK func_02030984();                      /* extern */
extern M2C_UNK data_020f075c;

void func_02030a7c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0202a154(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0202a154(&data_020f075c, arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = arg1;
    if (temp_r4 != NULL) {
        func_0203094c(temp_r4, arg0);
    }
    func_02030984(arg0);
}
