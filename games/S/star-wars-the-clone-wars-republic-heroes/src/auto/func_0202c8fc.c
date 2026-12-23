/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206f310();                      /* extern */
extern s32 data_0208d98c;
extern M2C_UNK data_020a414c;
extern M2C_UNK data_020a4188;

void *func_0202c8fc(void *arg0) {
    void *var_r1;

    var_r1                            = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a414c;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a4188;
    if (arg0 != NULL) {
        var_r1 += 0x44;
    }
    func_02066130(data_0208d98c, var_r1);
    func_0206f310(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
