#include "m2c.h"

M2C_UNK func_02025070();                            /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0217f3e8;

M2C_UNK **func_020052f4(M2C_UNK **arg0) {
    *arg0 = &data_0217f3e8;
    func_02025070();
    func_020ca164(arg0);
    return arg0;
}
