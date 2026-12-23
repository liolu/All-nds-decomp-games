/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202bae8();                            /* extern */
extern M2C_UNK data_020a4568;
extern M2C_UNK data_020a45cc;
extern M2C_UNK data_020a45e4;
extern M2C_UNK data_020a4610;

void *func_0202edd4(void *arg0) {
    func_0202bae8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a4568;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a45cc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_020a45e4;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &data_020a4610;
    return arg0;
}
