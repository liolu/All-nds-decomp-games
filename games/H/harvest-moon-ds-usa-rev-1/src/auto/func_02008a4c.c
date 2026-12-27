#include "m2c.h"

M2C_UNK func_02025990();                            /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0217f9ac;

M2C_UNK **func_02008a4c(M2C_UNK **arg0) {
    *arg0 = &data_0217f9ac;
    func_02025990();
    func_020ca164(arg0);
    return arg0;
}
