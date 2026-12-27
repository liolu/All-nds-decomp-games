/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014530();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_0217e100;

M2C_UNK **func_02007fe0(M2C_UNK **arg0) {
    *arg0 = &data_0217e100;
    func_02014530();
    func_020c3014(arg0);
    return arg0;
}
