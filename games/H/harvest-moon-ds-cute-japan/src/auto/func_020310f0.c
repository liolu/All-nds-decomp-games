/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0215d7c8(); /* extern */
extern M2C_UNK data_02189a34;
extern M2C_UNK data_02189c48;
extern M2C_UNK data_02189c5c;
extern M2C_UNK data_02189c70;
extern M2C_UNK func_02006174;

void *func_020310f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xF8) = &data_02189a34;
    func_0215d7c8(arg0 + 0x68, 3, 0x30, &func_02006174);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_02189c70;
    return arg0;
}
