/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern s32 data_0208db5c;
extern M2C_UNK data_020a93fc;
extern M2C_UNK data_020a9488;

void *func_02044c10(void *arg0) {
    void *var_r1;

    var_r1                         = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a93fc;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020a9488;
    if (arg0 != NULL) {
        var_r1 += 8;
    }
    func_02066130(data_0208db5c, var_r1);
    func_0206ab7c(arg0);
    return arg0;
}
