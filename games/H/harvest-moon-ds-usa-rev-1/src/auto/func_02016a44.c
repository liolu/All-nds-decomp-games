#include "m2c.h"

M2C_UNK func_020c8ddc();                            /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0217f4ac;

M2C_UNK **func_02016a44(M2C_UNK **arg0) {
    *arg0 = &data_0217f4ac;
    func_020c8ddc();
    func_020ca164(arg0);
    return arg0;
}
