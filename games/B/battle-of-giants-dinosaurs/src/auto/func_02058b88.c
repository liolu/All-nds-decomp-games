/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203de84();                            /* extern */
M2C_UNK func_02057b48();                  /* extern */
extern M2C_UNK data_020b5ffc;

M2C_UNK **func_02058b88(M2C_UNK **arg0) {
    *arg0 = &data_020b5ffc;
    func_0203de84();
    func_02057b48(arg0);
    return arg0;
}
