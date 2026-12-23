/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                      /* extern */
extern M2C_UNK data_020a291c;

void *func_0200c204(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a291c;
    func_0206ab7c(M2C_FIELD(arg0, void **, 0xB8));
    func_0206ab7c(arg0);
    return arg0;
}
