#include "m2c.h"

M2C_UNK func_0203c28c();                            /* extern */
M2C_UNK func_0203c898();                  /* extern */
extern M2C_UNK data_020cf880;

M2C_UNK **func_0203e43c(M2C_UNK **arg0) {
    *arg0 = &data_020cf880;
    func_0203c28c();
    func_0203c898(arg0);
    return arg0;
}
