/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202727c();                         /* extern */
M2C_UNK func_0202729c();                            /* extern */
extern M2C_UNK data_020a41b8;
extern M2C_UNK data_020a41e0;

void *func_0206ab38(void *arg0) {
    func_0202729c();
    func_0202727c(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a41b8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020a41e0;
    return arg0;
}
