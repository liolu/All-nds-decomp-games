/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02086750();                            /* extern */
extern M2C_UNK data_020bad8c;
extern M2C_UNK data_020bade4;

void *func_02086784(void *arg0) {
    func_02086750();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bad8c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020bade4;
    M2C_FIELD(arg0, s8 *, 0x88)       = 0;
    return arg0;
}
