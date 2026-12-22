#include "m2c.h"

M2C_UNK func_0202cc0c();                  /* extern */
M2C_UNK func_0202d70c();                  /* extern */
M2C_UNK func_0207cf18();                            /* extern */
extern M2C_UNK data_020a5480;

M2C_UNK **func_0207ce0c(M2C_UNK **arg0) {
    *arg0 = &data_020a5480;
    func_0207cf18();
    func_0202cc0c(arg0);
    func_0202d70c(arg0);
    return arg0;
}
