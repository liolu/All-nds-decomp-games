/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ef28();           /* extern */
M2C_UNK func_0202bddc();           /* extern */
M2C_UNK func_0202be14();                      /* extern */
extern M2C_UNK data_02069d0c;

void func_0202bf58(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0201ef28(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0201ef28(&data_02069d0c, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0202bddc(temp_r4, arg0);
    }
    func_0202be14(arg0);
}
