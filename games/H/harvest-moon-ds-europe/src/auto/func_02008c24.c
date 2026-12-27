#include "m2c.h"

M2C_UNK func_0202665c();                            /* extern */
M2C_UNK func_020bf288(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02174f6c;

M2C_UNK **func_02008c24(M2C_UNK **arg0) {
    *arg0 = &data_02174f6c;
    func_0202665c();
    func_020bf288(arg0);
    return arg0;
}
