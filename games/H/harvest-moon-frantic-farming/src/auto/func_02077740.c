#include "m2c.h"

M2C_UNK func_02010da8();                  /* extern */
M2C_UNK func_02077788();                            /* extern */
extern M2C_UNK data_020e79dc;

M2C_UNK **func_02077740(M2C_UNK **arg0) {
    *arg0 = &data_020e79dc;
    func_02077788();
    func_02010da8(arg0);
    return arg0;
}
