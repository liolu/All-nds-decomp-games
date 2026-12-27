/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3014();                  /* extern */
M2C_UNK func_020f2490();                            /* extern */
extern M2C_UNK data_0218d674;

M2C_UNK **func_020f16c8(M2C_UNK **arg0) {
    *arg0 = &data_0218d674;
    func_020f2490();
    func_020c3014(arg0);
    return arg0;
}
