/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b402c();                            /* extern */
extern M2C_UNK data_02161b1c;

M2C_UNK **func_020abc34(M2C_UNK **arg0) {
    func_020b402c();
    *arg0 = &data_02161b1c;
    return arg0;
}
