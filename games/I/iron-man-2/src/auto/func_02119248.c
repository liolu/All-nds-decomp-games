/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204a240();                            /* extern */
extern M2C_UNK data_0219a008;
extern M2C_UNK data_0219a024;
extern M2C_UNK data_0219a1b8;

void *func_02119248(void *arg0) {
    func_0204a240();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0219a008;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0219a024;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0219a1b8;
    return arg0;
}
