#include "m2c.h"

M2C_UNK func_02089acc();                         /* extern */
M2C_UNK func_020a7784();                            /* extern */
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020faf84;
extern M2C_UNK data_020fb65c;
extern M2C_UNK data_020fb678;
extern M2C_UNK data_020fc128;

void *func_020a8218(void *arg0) {
    func_020a7784();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc128;
    func_02089acc(arg0 + 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020faf84;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020fb65c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020fb678;
    M2C_FIELD(arg0, s8 *, 0x177)       = 0;
    M2C_FIELD(arg0, s16 *, 4)          = 0;
    return arg0;
}
