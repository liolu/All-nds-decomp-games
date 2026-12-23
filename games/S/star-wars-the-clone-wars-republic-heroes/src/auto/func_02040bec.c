/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
extern s32 data_0208db2c;
extern M2C_UNK data_020a8830;
extern M2C_UNK data_020a88c4;

void *func_02040bec(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a8830;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a88c4;
    if (arg0 != NULL) {
        var_r1 += 0x20;
    }
    func_02066130(data_0208db2c, var_r1);
    func_0206ab7c(arg0);
    return arg0;
}
