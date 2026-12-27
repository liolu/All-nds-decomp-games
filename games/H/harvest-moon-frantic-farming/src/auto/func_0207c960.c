#include "m2c.h"

M2C_UNK func_02010da8();                      /* extern */
M2C_UNK func_0201373c();                      /* extern */
M2C_UNK func_02077788();                         /* extern */
extern M2C_UNK data_020e05d8;
extern M2C_UNK data_020e79dc;

void *func_0207c960(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020e79dc;
    func_02077788(arg0 + 0x54);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e05d8;
    func_0201373c(arg0);
    func_02010da8(arg0);
    return arg0;
}
