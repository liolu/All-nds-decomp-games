#include "m2c.h"

M2C_UNK func_02013e74();                            /* extern */
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_0216b734;
extern M2C_UNK data_0216b750;

void *func_02041cd8(void *arg0) {
    func_02013e74();
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(arg0, s16 *, 0x34)      = 0;
    M2C_FIELD(arg0, s16 *, 0x36)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02169a68;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0216b734;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0216b750;
    return arg0;
}
