/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02024030();                            /* extern */
M2C_UNK func_020c8c98();                  /* extern */
extern M2C_UNK data_02189c0c;

M2C_UNK **func_020065f4(M2C_UNK **arg0) {
    *arg0 = &data_02189c0c;
    func_02024030();
    func_020c8c98(arg0);
    return arg0;
}
