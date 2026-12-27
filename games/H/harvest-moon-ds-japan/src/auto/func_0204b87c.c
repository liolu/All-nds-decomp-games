/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02015000();                            /* extern */
extern M2C_UNK data_0217fa90;
extern M2C_UNK data_0217faac;
extern M2C_UNK data_0217faf8;
extern M2C_UNK data_021806cc;
extern M2C_UNK data_021806e8;

void *func_0204b87c(void *arg0) {
    func_02015000();
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217faf8;
    M2C_FIELD(arg0, s16 *, 0x34)      = 0;
    M2C_FIELD(arg0, s16 *, 0x36)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_021806e8;
    return arg0;
}
