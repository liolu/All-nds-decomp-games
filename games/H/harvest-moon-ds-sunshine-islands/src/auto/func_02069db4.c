#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_02069f48();                            /* extern */
M2C_UNK func_ov004_02155d64();            /* extern */
extern M2C_UNK data_020c13cc;

M2C_UNK **func_02069db4(M2C_UNK **arg0) {
    *arg0 = &data_020c13cc;
    func_02069f48();
    func_ov004_02155d64(arg0);
    func_02029180(arg0);
    return arg0;
}
