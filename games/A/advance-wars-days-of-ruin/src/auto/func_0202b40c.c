#include "m2c.h"

M2C_UNK func_02029d7c();           /* extern */
M2C_UNK func_0202b1f4();           /* extern */
M2C_UNK func_0202b244();                      /* extern */
extern M2C_UNK data_0213b2b8;

void func_0202b40c(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_02029d7c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_02029d7c(&data_0213b2b8, arg0);
    M2C_FIELD(arg0, s8 *, 0x3D) = arg1;
    if (temp_r4 != NULL) {
        func_0202b1f4(temp_r4, arg0);
    }
    func_0202b244(arg0);
}
