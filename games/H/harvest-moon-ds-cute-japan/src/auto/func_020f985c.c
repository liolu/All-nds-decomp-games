/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c98();                  /* extern */
M2C_UNK func_020f94e8();                            /* extern */
extern M2C_UNK data_0219799c;

M2C_UNK **func_020f985c(M2C_UNK **arg0) {
    *arg0 = &data_0219799c;
    func_020f94e8();
    func_020c8c98(arg0);
    return arg0;
}
