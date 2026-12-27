#include "m2c.h"

M2C_UNK func_02018114();                            /* extern */
extern M2C_UNK data_0217f3f8;
extern M2C_UNK data_0217f414;
extern M2C_UNK data_0217f424;
extern M2C_UNK data_02181ee8;
extern M2C_UNK data_02181f04;

void *func_02052d04(void *arg0) {
    func_02018114();
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217f424;
    M2C_FIELD(arg0, s16 *, 0x34)      = 0;
    M2C_FIELD(arg0, s16 *, 0x36)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217f3f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217f414;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02181ee8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02181f04;
    return arg0;
}
