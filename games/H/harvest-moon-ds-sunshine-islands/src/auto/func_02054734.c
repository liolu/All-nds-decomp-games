#include "m2c.h"

M2C_UNK func_02029180();                  /* extern */
M2C_UNK func_0205475c();                            /* extern */
extern M2C_UNK data_020bf794;

M2C_UNK **func_02054734(M2C_UNK **arg0) {
    *arg0 = &data_020bf794;
    func_0205475c();
    func_02029180(arg0);
    return arg0;
}
