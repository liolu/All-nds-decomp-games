/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020153e4();                            /* extern */
extern M2C_UNK data_0217def8;
extern M2C_UNK data_0217eb24;
extern M2C_UNK data_0217eb40;
extern M2C_UNK data_0217eb64;
extern M2C_UNK data_0217eb80;

void *func_0202d35c(void *arg0) {
    func_020153e4();
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0217def8;
    M2C_FIELD(arg0, s16 *, 0x20)      = 0;
    M2C_FIELD(arg0, s16 *, 0x22)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s16 *, 0x26)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217eb64;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0217eb80;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217eb24;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0217eb40;
    return arg0;
}
