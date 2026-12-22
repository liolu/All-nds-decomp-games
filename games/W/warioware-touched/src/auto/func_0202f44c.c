/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_0200fd04();                            /* extern */
extern M2C_UNK data_020cbd4c;

M2C_UNK **func_0202f44c(M2C_UNK **arg0) {
    *arg0 = &data_020cbd4c;
    func_0200fd04();
    func_02007054(arg0);
    return arg0;
}
