/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02156100(); /* extern */
extern M2C_UNK data_0217f8a8;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK func_02005cec;

void *func_0202f164(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xF8) = &data_0217f8a8;
    func_02156100(arg0 + 0x68, 3, 0x30, &func_02005cec);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0217fae4;
    return arg0;
}
