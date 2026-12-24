#include "m2c.h"

M2C_UNK func_020a7a40();                            /* extern */
extern M2C_UNK data_020bdc04;

void *func_020a796c(void *arg0) {
    func_020a7a40();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdc04;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s16 *, 0x12)   = 0;
    return arg0;
}
