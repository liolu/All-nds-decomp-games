/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a6764();                            /* extern */
M2C_UNK func_020c8c98();                  /* extern */
extern M2C_UNK data_02191cac;

M2C_UNK **func_020a62d8(M2C_UNK **arg0) {
    *arg0 = &data_02191cac;
    func_020a6764();
    func_020c8c98(arg0);
    return arg0;
}
