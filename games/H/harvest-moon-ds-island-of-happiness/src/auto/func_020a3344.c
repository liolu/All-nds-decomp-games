#include "m2c.h"

M2C_UNK func_02097df0();                  /* extern */
M2C_UNK func_020a339c();                            /* extern */
extern M2C_UNK data_020d9fc4;

M2C_UNK **func_020a3344(M2C_UNK **arg0) {
    *arg0 = &data_020d9fc4;
    func_020a339c();
    func_02097df0(arg0);
    return arg0;
}
