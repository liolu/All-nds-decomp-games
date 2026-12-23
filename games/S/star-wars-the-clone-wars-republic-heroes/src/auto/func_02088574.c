/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020876bc(); /* extern */
extern M2C_UNK data_020c42cc;
extern M2C_UNK data_020c42d4;
extern M2C_UNK data_020c47c0;

void func_02088574(void *arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    M2C_UNK *var_r3;
    M2C_UNK *var_r4;

    var_r3                            = arg1;
    var_r4                            = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020c47c0;
    if (var_r3 == NULL) {
        var_r3 = &data_020c42d4;
    }
    func_020876bc(&data_020c47c0, arg0, var_r3);
    if (var_r4 == NULL) {
        var_r4 = &data_020c42cc;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = var_r4;
}
