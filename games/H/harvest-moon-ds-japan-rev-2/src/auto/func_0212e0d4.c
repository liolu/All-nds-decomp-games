/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3014();                  /* extern */
M2C_UNK func_020f2490();                            /* extern */
extern M2C_UNK data_0218e4c0;

M2C_UNK **func_0212e0d4(M2C_UNK **arg0) {
    *arg0 = &data_0218e4c0;
    func_020f2490();
    func_020c3014(arg0);
    return arg0;
}
