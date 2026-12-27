#include "m2c.h"

M2C_UNK func_02021d04();                            /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0217f3c8;

M2C_UNK **func_02005330(M2C_UNK **arg0) {
    *arg0 = &data_0217f3c8;
    func_02021d04();
    func_020ca164(arg0);
    return arg0;
}
