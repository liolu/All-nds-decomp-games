#include "m2c.h"

M2C_UNK func_ov004_020b9edc();                      /* extern */
extern M2C_UNK data_ov004_020cd984;

M2C_UNK **func_ov004_020bc270(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020cd984;
    func_ov004_020b9edc();
    return arg0;
}
