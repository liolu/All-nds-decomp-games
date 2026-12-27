/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200230c();                            /* extern */
M2C_UNK func_020c3014();                  /* extern */
extern M2C_UNK data_0217dcc8;

M2C_UNK **func_02004764(M2C_UNK **arg0) {
    *arg0 = &data_0217dcc8;
    func_0200230c();
    func_020c3014(arg0);
    return arg0;
}
