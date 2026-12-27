#include "m2c.h"

M2C_UNK func_02124fa8();                            /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0218c850;

M2C_UNK **func_02124efc(M2C_UNK **arg0) {
    *arg0 = &data_0218c850;
    func_02124fa8();
    func_020bf288(arg0);
    return arg0;
}
