/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_020933dc();                            /* extern */
extern M2C_UNK data_02114664;

M2C_UNK **func_0209338c(M2C_UNK **arg0) {
    *arg0 = &data_02114664;
    func_020933dc();
    func_02007054(arg0);
    return arg0;
}
