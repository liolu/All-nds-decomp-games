#include "m2c.h"

M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_02073814();                  /* extern */
M2C_UNK func_0207484c();                            /* extern */
M2C_UNK func_02079ae8();                  /* extern */
extern M2C_UNK data_020a4820;

M2C_UNK **func_02078f94(M2C_UNK **arg0) {
    *arg0 = &data_020a4820;
    func_0207484c();
    func_02079ae8(arg0);
    func_02073814(arg0);
    func_0202d70c(arg0);
    return arg0;
}
