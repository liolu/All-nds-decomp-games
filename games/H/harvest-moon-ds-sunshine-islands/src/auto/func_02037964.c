#include "m2c.h"

M2C_UNK func_02037e60();                            /* extern */
M2C_UNK func_ov002_021c997c();            /* extern */
extern M2C_UNK data_020bcaf4;

M2C_UNK **func_02037964(M2C_UNK **arg0) {
    *arg0 = &data_020bcaf4;
    func_02037e60();
    func_ov002_021c997c(arg0);
    return arg0;
}
