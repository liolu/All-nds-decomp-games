#include "m2c.h"

M2C_UNK func_02060718();                            /* extern */
extern M2C_UNK data_020a9564;

M2C_UNK **func_0205fc3c(M2C_UNK **arg0) {
    *arg0 = &data_020a9564;
    func_02060718();
    return arg0;
}
