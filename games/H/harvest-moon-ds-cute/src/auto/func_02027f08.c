#include "m2c.h"

M2C_UNK func_02013a80();                            /* extern */
extern M2C_UNK data_02169a94;
extern M2C_UNK data_0216b774;
extern M2C_UNK data_0216b790;
extern M2C_UNK data_0216e7ac;
extern M2C_UNK data_0216e7c8;

void *func_02027f08(void *arg0) {
    func_02013a80();
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02169a94;
    M2C_FIELD(arg0, s16 *, 0x20)      = 0;
    M2C_FIELD(arg0, s16 *, 0x22)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s16 *, 0x26)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0216e7ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0216e7c8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0216b774;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0216b790;
    return arg0;
}
