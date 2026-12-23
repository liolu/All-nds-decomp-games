/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202bae8();                            /* extern */
extern M2C_UNK data_020a4974;
extern M2C_UNK data_020a49d8;
extern M2C_UNK data_020a49f0;
extern M2C_UNK data_020a4a1c;

void *func_020309d8(void *arg0) {
    func_0202bae8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a4974;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_020a49d8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_020a49f0;
    M2C_FIELD(arg0, M2C_UNK **, 0xE4) = &data_020a4a1c;
    return arg0;
}
