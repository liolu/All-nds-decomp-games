#include "m2c.h"

M2C_UNK func_02010da8();                  /* extern */
M2C_UNK func_0201373c();                            /* extern */
extern M2C_UNK data_020e05d8;

M2C_UNK **func_020b891c(M2C_UNK **arg0) {
    *arg0 = &data_020e05d8;
    func_0201373c();
    func_02010da8(arg0);
    return arg0;
}
