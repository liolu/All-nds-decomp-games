#include "m2c.h"

M2C_UNK func_02030638();                  /* extern */
M2C_UNK func_02037e60();                            /* extern */
M2C_UNK func_ov002_021c997c();            /* extern */
extern M2C_UNK data_020bcaf4;

M2C_UNK **func_0203798c(M2C_UNK **arg0) {
    *arg0 = &data_020bcaf4;
    func_02037e60();
    func_ov002_021c997c(arg0);
    func_02030638(arg0);
    return arg0;
}
