/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203287c();           /* extern */
M2C_UNK func_02038ed4();           /* extern */
M2C_UNK func_02038f0c();                      /* extern */
extern M2C_UNK data_021b2c1c;

void func_02039000(void *arg0, s8 arg1) {
    M2C_UNK *temp_r4;

    temp_r4 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (temp_r4 != NULL) {
        func_0203287c(temp_r4, arg0);
        M2C_FIELD(arg0, M2C_UNK **, 4) = NULL;
    }
    func_0203287c(&data_021b2c1c, arg0);
    M2C_FIELD(arg0, s8 *, 0x39) = arg1;
    if (temp_r4 != NULL) {
        func_02038ed4(temp_r4, arg0);
    }
    func_02038f0c(arg0);
}
