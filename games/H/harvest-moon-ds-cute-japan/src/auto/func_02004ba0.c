/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02002634();                            /* extern */
M2C_UNK func_020c8c98();                  /* extern */
extern M2C_UNK data_02189a54;

M2C_UNK **func_02004ba0(M2C_UNK **arg0) {
    *arg0 = &data_02189a54;
    func_02002634();
    func_020c8c98(arg0);
    return arg0;
}
