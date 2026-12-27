/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02024030();                      /* extern */
M2C_UNK func_0202ee64();                      /* extern */
M2C_UNK func_020c8c98();                      /* extern */
extern M2C_UNK data_02189c0c;
extern M2C_UNK data_02189c48;
extern M2C_UNK data_02189c5c;
extern M2C_UNK data_02189c70;
extern M2C_UNK data_0218c7b0;
extern M2C_UNK data_0218d7f4;

void *func_0203c354(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_0218d7f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBE34) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0xBE34) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xBE34) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0xBE04) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0xBE04) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xBE04) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0xBDD4) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0xBDD4) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xBDD4) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0xBDA4) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0xBDA4) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xBDA4) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0xBD98) = &data_02189c0c;
    func_02024030(arg0 + 0xBD98);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218c7b0;
    func_0202ee64(arg0);
    func_020c8c98(arg0);
    return arg0;
}
