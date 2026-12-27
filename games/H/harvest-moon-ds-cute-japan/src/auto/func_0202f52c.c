/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020176b8();                            /* extern */
extern M2C_UNK data_02189c84;
extern M2C_UNK data_0218a9e8;
extern M2C_UNK data_0218aa04;
extern M2C_UNK data_0218aa54;
extern M2C_UNK data_0218aa70;

void *func_0202f52c(void *arg0) {
    func_020176b8();
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02189c84;
    M2C_FIELD(arg0, s16 *, 0x20)      = 0;
    M2C_FIELD(arg0, s16 *, 0x22)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s16 *, 0x26)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0218aa54;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0218aa70;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0218a9e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0218aa04;
    return arg0;
}
