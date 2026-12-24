/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cad6c();                            /* extern */
extern M2C_UNK data_02163414;

void *func_020c8d3c(void *arg0) {
    func_020cad6c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02163414;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    return arg0;
}
