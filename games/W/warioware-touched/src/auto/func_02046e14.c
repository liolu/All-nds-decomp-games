/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                  /* extern */
M2C_UNK func_02045d8c();                            /* extern */
extern M2C_UNK data_02113494;

M2C_UNK **func_02046e14(M2C_UNK **arg0) {
    *arg0 = &data_02113494;
    func_02045d8c();
    func_02005d08(arg0);
    return arg0;
}
