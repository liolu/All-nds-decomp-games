#include "m2c.h"

M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_0205c0b4();         /* extern */
M2C_UNK func_0205e6e4();                  /* extern */
extern M2C_UNK data_020a1cdc;

M2C_UNK **func_0205c054(M2C_UNK **arg0) {
    *arg0 = &data_020a1cdc;
    func_0205c0b4(arg0, 1);
    func_0205e6e4(arg0);
    func_0202d70c(arg0);
    return arg0;
}
