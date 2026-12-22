/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02048c30();                            /* extern */
extern M2C_UNK data_02059ee4;

M2C_UNK **func_02048c0c(M2C_UNK **arg0) {
    *arg0 = &data_02059ee4;
    func_02048c30();
    return arg0;
}
