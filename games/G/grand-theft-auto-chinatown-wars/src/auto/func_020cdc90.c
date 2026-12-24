/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c8d3c();                            /* extern */
extern M2C_UNK data_02162f68;

void *func_020cdc90(void *arg0) {
    func_020c8d3c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162f68;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    return arg0;
}
