#include "m2c.h"

M2C_UNK func_0202cc0c();                  /* extern */
M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_02061e5c();                            /* extern */
extern M2C_UNK data_020a21a8;

M2C_UNK **func_02061360(M2C_UNK **arg0) {
    *arg0 = &data_020a21a8;
    func_02061e5c();
    func_0202cc0c(arg0);
    func_0202d70c(arg0);
    return arg0;
}
