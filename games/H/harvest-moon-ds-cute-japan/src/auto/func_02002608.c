/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c755c();                            /* extern */
M2C_UNK func_020c8c98();                  /* extern */
extern M2C_UNK data_02189a24;

M2C_UNK **func_02002608(M2C_UNK **arg0) {
    *arg0 = &data_02189a24;
    func_020c755c();
    func_020c8c98(arg0);
    return arg0;
}
