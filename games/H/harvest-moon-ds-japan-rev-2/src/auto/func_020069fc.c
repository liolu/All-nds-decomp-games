/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c18e8();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_0217dfdc;

M2C_UNK **func_020069fc(M2C_UNK **arg0) {
    *arg0 = &data_0217dfdc;
    func_020c18e8();
    func_020c3014(arg0);
    return arg0;
}
