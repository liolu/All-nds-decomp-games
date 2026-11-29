#include "m2c.h"

M2C_UNK func_ov004_020b5d7c();                      /* extern */
extern M2C_UNK data_ov004_020c96d0;

M2C_UNK **func_ov004_020b80f8(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020c96d0;
    func_ov004_020b5d7c();
    return arg0;
}
