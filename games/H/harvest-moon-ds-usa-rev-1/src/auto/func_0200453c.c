#include "m2c.h"

M2C_UNK func_02025070();                            /* extern */
extern M2C_UNK data_0217f3e8;

M2C_UNK **func_0200453c(M2C_UNK **arg0) {
    *arg0 = &data_0217f3e8;
    func_02025070();
    return arg0;
}
