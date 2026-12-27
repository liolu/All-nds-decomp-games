/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02017224();                            /* extern */
extern M2C_UNK data_02189c1c;
extern M2C_UNK data_02189c38;
extern M2C_UNK data_02189c84;
extern M2C_UNK data_0218a9bc;
extern M2C_UNK data_0218a9d8;

void *func_0204d878(void *arg0) {
    func_02017224();
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02189c84;
    M2C_FIELD(arg0, s16 *, 0x34)      = 0;
    M2C_FIELD(arg0, s16 *, 0x36)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02189c1c;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02189c38;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0218a9bc;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0218a9d8;
    return arg0;
}
