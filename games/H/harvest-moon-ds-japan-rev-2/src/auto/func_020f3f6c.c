/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3014();                  /* extern */
M2C_UNK func_020f3bf8();                            /* extern */
extern M2C_UNK data_0218df74;

M2C_UNK **func_020f3f6c(M2C_UNK **arg0) {
    *arg0 = &data_0218df74;
    func_020f3bf8();
    func_020c3014(arg0);
    return arg0;
}
