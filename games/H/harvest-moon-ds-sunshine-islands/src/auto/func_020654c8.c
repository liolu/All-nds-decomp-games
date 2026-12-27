#include "m2c.h"

M2C_UNK func_0203060c();                  /* extern */
M2C_UNK func_02065520();                            /* extern */
extern M2C_UNK data_020c0ca4;

M2C_UNK **func_020654c8(M2C_UNK **arg0) {
    *arg0 = &data_020c0ca4;
    func_02065520();
    func_0203060c(arg0);
    return arg0;
}
