/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                  /* extern */
M2C_UNK func_0203df34();                            /* extern */
M2C_UNK func_02057b48();                  /* extern */
extern M2C_UNK data_020b5fe0;

M2C_UNK **func_02058b04(M2C_UNK **arg0) {
    *arg0 = &data_020b5fe0;
    func_0203df34();
    func_02057b48(arg0);
    func_0203b81c(arg0);
    return arg0;
}
