#include "m2c.h"

M2C_UNK func_02018d08();                            /* extern */
extern M2C_UNK data_021749c8;
extern M2C_UNK data_021749e4;
extern M2C_UNK data_021749f4;
extern M2C_UNK data_0217780c;
extern M2C_UNK data_02177828;

void *func_02053d58(void *arg0) {
    func_02018d08();
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(arg0, s16 *, 0x34)      = 0;
    M2C_FIELD(arg0, s16 *, 0x36)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 0;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021749c8;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217780c;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_02177828;
    return arg0;
}
