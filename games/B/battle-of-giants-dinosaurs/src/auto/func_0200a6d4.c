/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                  /* extern */
M2C_UNK func_0203dee4();                            /* extern */
M2C_UNK func_02057b48();                  /* extern */
extern M2C_UNK data_020b07cc;

M2C_UNK **func_0200a6d4(M2C_UNK **arg0) {
    *arg0 = &data_020b07cc;
    func_0203dee4();
    func_02057b48(arg0);
    func_0203b81c(arg0);
    return arg0;
}
