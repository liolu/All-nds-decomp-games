/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                            /* extern */
M2C_UNK func_02007054();                  /* extern */
extern M2C_UNK data_020c6dd4;

M2C_UNK **func_0201928c(M2C_UNK **arg0) {
    *arg0 = &data_020c6dd4;
    func_02005d08();
    func_02007054(arg0);
    return arg0;
}
