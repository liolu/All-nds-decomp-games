/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066130();                 /* extern */
M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206f310();                      /* extern */
M2C_UNK func_0207435c();                         /* extern */
M2C_UNK func_0207b4c0();                      /* extern */
extern s32 data_0208d9b4;
extern M2C_UNK data_020a44cc;
extern M2C_UNK data_020a4530;
extern M2C_UNK data_020a4548;

void *func_0202e6e4(void *arg0) {
    void *var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a44cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a4530;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_020a4548;
    func_0207435c(M2C_FIELD(arg0, s32 *, 4));
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x44;
    }
    func_02066130(data_0208d9b4, var_r1);
    func_0207b4c0(arg0 + 0xC0);
    func_0206f310(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
