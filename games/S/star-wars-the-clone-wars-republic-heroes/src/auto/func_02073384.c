/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066174();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206f310();                      /* extern */
extern s32 data_0209f9b4;
extern M2C_UNK data_020abae4;
extern M2C_UNK data_020abb20;

void *func_02073384(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020abae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020abb20;
    if (arg0 != NULL) {
        var_r1 += 0x10;
    }
    func_02066174(data_0209f9b4, var_r1);
    func_0206f310(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
