/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c98();                  /* extern */
M2C_UNK func_020f7d5c();                            /* extern */
extern M2C_UNK data_02197f4c;

M2C_UNK **func_02136fc4(M2C_UNK **arg0) {
    *arg0 = &data_02197f4c;
    func_020f7d5c();
    func_020c8c98(arg0);
    return arg0;
}
