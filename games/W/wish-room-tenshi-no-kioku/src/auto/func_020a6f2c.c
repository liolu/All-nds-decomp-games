#include "m2c.h"

M2C_UNK func_020891fc();                         /* extern */
M2C_UNK func_020a6498();                            /* extern */
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020fb730;
extern M2C_UNK data_020fbe30;
extern M2C_UNK data_020fbe4c;
extern M2C_UNK data_020fc4c4;

void *func_020a6f2c(void *arg0) {
    func_020a6498();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc4c4;
    func_020891fc(arg0 + 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020fb730;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020fbe30;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020fbe4c;
    M2C_FIELD(arg0, s8 *, 0x177)       = 0;
    M2C_FIELD(arg0, s16 *, 4)          = 0;
    return arg0;
}
