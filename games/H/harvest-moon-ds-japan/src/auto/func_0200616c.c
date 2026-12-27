/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02022268();                            /* extern */
M2C_UNK func_020c4314();                  /* extern */
extern M2C_UNK data_0217fa80;

M2C_UNK **func_0200616c(M2C_UNK **arg0) {
    *arg0 = &data_0217fa80;
    func_02022268();
    func_020c4314(arg0);
    return arg0;
}
