#include "m2c.h"

M2C_UNK func_02069cf8();                            /* extern */
M2C_UNK func_ov004_02155d64();            /* extern */
extern M2C_UNK data_020c12fc;

M2C_UNK **func_0206993c(M2C_UNK **arg0) {
    *arg0 = &data_020c12fc;
    func_02069cf8();
    func_ov004_02155d64(arg0);
    return arg0;
}
