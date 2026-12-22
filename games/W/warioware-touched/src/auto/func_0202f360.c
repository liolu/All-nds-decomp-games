/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007054();                  /* extern */
M2C_UNK func_02010870();                            /* extern */
extern M2C_UNK data_020cbe7c;

M2C_UNK **func_0202f360(M2C_UNK **arg0) {
    *arg0 = &data_020cbe7c;
    func_02010870();
    func_02007054(arg0);
    return arg0;
}
