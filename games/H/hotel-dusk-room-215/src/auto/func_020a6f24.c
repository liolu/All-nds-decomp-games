#include "m2c.h"

M2C_UNK func_02088dac();                         /* extern */
M2C_UNK func_020a6490();                            /* extern */
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020faf3c;
extern M2C_UNK data_020fb63c;
extern M2C_UNK data_020fb658;
extern M2C_UNK data_020fbcd0;

void *func_020a6f24(void *arg0) {
    func_020a6490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbcd0;
    func_02088dac(arg0 + 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020faf3c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &data_020fb63c;
    M2C_FIELD(arg0, M2C_UNK **, 0x170) = &data_020fb658;
    M2C_FIELD(arg0, s8 *, 0x177)       = 0;
    M2C_FIELD(arg0, s16 *, 4)          = 0;
    M2C_FIELD(arg0, s16 *, 6)          = 0;
    return arg0;
}
