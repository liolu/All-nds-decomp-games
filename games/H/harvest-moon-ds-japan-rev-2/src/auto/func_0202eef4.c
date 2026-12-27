/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021544f0(); /* extern */
extern M2C_UNK data_0217dca8;
extern M2C_UNK data_0217debc;
extern M2C_UNK data_0217ded0;
extern M2C_UNK data_0217dee4;
extern M2C_UNK func_02005cc8;

void *func_0202eef4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xF8) = &data_0217dca8;
    func_021544f0(arg0 + 0x68, 3, 0x30, &func_02005cc8);
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0217dee4;
    return arg0;
}
