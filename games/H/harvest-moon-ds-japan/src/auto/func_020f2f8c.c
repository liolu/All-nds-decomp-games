/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4314();                  /* extern */
M2C_UNK func_020f3d6c();                            /* extern */
extern M2C_UNK data_0218f274;

M2C_UNK **func_020f2f8c(M2C_UNK **arg0) {
    *arg0 = &data_0218f274;
    func_020f3d6c();
    func_020c4314(arg0);
    return arg0;
}
