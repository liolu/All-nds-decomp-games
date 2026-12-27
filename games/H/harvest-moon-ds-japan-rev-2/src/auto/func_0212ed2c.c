/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3014();                  /* extern */
M2C_UNK func_0212ec54();                            /* extern */
extern M2C_UNK data_0218e4f0;

M2C_UNK **func_0212ed2c(M2C_UNK **arg0) {
    *arg0 = &data_0218e4f0;
    func_0212ec54();
    func_020c3014(arg0);
    return arg0;
}
