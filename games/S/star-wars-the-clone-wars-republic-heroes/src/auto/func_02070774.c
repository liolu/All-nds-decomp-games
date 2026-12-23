/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
M2C_UNK func_0206f310();                      /* extern */
extern M2C_UNK data_020ab6a4;

void *func_02070774(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ab6a4;
    func_0206ab7c(M2C_FIELD(arg0, void **, 0x10));
    func_0206f310(arg0);
    func_0206ab7c(arg0);
    return arg0;
}
