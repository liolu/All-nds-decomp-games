/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e28c;
extern M2C_UNK data_021e1a3c;

M2C_UNK **func_02055128(M2C_UNK **arg0) {
    *arg0 = &data_0215e28c;
    if (M2C_FIELD(&data_021e1a3c, void ***, 4) != NULL) {
        M2C_FIELD(*M2C_FIELD(&data_021e1a3c, void ***, 4), M2C_UNK (**)(), 0x68)(M2C_FIELD(&data_021e1a3c, void ***, 4));
    }
    return arg0;
}
