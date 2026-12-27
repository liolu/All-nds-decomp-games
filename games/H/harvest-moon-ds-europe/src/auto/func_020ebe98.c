#include "m2c.h"

M2C_UNK func_020ec13c();                            /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0218bf54;

M2C_UNK **func_020ebe98(M2C_UNK **arg0) {
    *arg0 = &data_0218bf54;
    func_020ec13c();
    func_020bf288(arg0);
    return arg0;
}
