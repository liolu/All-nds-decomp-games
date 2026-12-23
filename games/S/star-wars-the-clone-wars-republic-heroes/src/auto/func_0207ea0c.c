/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed54();                 /* extern */
extern s32 data_0209f9b8;
extern M2C_UNK data_020ac1d8;
extern M2C_UNK data_020ac1f0;

void *func_0207ea0c(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020ac1d8;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_020ac1f0;
    if (arg0 != NULL) {
        var_r1 += 0x18;
    }
    func_0207ed54(data_0209f9b8, var_r1);
    return arg0;
}
