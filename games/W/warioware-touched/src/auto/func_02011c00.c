/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02011b60();                            /* extern */
extern M2C_UNK data_020c68c4;

M2C_UNK **func_02011c00(M2C_UNK **arg0) {
    *arg0 = &data_020c68c4;
    func_02011b60();
    return arg0;
}
