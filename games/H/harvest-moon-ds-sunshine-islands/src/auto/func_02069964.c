#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_02069cf8();                            /* extern */
M2C_UNK func_ov004_02155d64();            /* extern */
extern M2C_UNK data_020c12fc;

M2C_UNK **func_02069964(M2C_UNK **arg0) {
    *arg0 = &data_020c12fc;
    func_02069cf8();
    func_ov004_02155d64(arg0);
    func_02029180(arg0);
    return arg0;
}
