/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c98();                  /* extern */
M2C_UNK func_020f7d5c();                            /* extern */
extern M2C_UNK data_02196f28;

M2C_UNK **func_020ec7b8(M2C_UNK **arg0) {
    *arg0 = &data_02196f28;
    func_020f7d5c();
    func_020c8c98(arg0);
    return arg0;
}
