/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern s32 data_0208dab4;
extern M2C_UNK data_020a7944;
extern M2C_UNK data_020a79d4;

void *func_0203e3fc(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a7944;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020a79d4;
    if (arg0 != NULL) {
        var_r1 += 0x10;
    }
    func_02066130(data_0208dab4, var_r1);
    func_0206ab7c(arg0);
    return arg0;
}
