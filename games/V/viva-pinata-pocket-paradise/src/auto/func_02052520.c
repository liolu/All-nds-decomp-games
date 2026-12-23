/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021df8();                            /* extern */
M2C_UNK func_020264c8();                      /* extern */
M2C_UNK func_0205254c();                      /* extern */
extern M2C_UNK data_020b2a98;
extern M2C_UNK data_020b2abc;

void *func_02052520(void *arg0) {
    func_02021df8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b2a98;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b2abc;
    func_020264c8(arg0 + 0x1C8);
    func_0205254c(arg0);
    return arg0;
}
