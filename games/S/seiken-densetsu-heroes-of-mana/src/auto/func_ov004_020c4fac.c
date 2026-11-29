#include "m2c.h"

M2C_UNK func_ov004_020c5140();                      /* extern */
extern M2C_UNK data_ov004_020ca7b0;

M2C_UNK **func_ov004_020c4fac(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ca7b0;
    func_ov004_020c5140();
    return arg0;
}
