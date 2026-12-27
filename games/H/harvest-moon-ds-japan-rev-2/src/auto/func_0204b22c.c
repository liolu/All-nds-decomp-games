/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014f50();                            /* extern */
extern M2C_UNK data_0217de90;
extern M2C_UNK data_0217deac;
extern M2C_UNK data_0217def8;
extern M2C_UNK data_0217eaf8;
extern M2C_UNK data_0217eb14;

void *func_0204b22c(void *arg0) {
    func_02014f50();
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217def8;
    M2C_FIELD(arg0, s16 *, 0x34)      = 0;
    M2C_FIELD(arg0, s16 *, 0x36)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217de90;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217deac;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217eaf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217eb14;
    return arg0;
}
