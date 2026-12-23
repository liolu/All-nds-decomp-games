/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f6a0();                            /* extern */
extern M2C_UNK data_020a1b5c;
extern M2C_UNK data_020a1b80;

void *func_02006d30(void *arg0) {
    func_0201f6a0();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1b5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a1b80;
    return arg0;
}
