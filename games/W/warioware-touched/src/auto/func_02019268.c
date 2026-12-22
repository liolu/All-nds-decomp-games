/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                            /* extern */
extern M2C_UNK data_020c6dd4;

M2C_UNK **func_02019268(M2C_UNK **arg0) {
    *arg0 = &data_020c6dd4;
    func_02005d08();
    return arg0;
}
