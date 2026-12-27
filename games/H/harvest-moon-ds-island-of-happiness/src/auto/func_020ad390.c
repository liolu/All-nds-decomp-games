#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
M2C_UNK func_020ad42c();                  /* extern */
extern M2C_UNK data_020db6dc;

M2C_UNK **func_020ad390(M2C_UNK **arg0) {
    func_02097db4();
    *arg0 = &data_020db6dc;
    func_020ad42c(arg0);
    return arg0;
}
