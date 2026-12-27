#include "m2c.h"

M2C_UNK func_02017d20();                            /* extern */
extern M2C_UNK data_0217f424;
extern M2C_UNK data_02181f28;
extern M2C_UNK data_02181f44;
extern M2C_UNK data_021863ac;
extern M2C_UNK data_021863c8;

void *func_0202fcb0(void *arg0) {
    func_02017d20();
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0217f424;
    M2C_FIELD(arg0, s16 *, 0x20)      = 0;
    M2C_FIELD(arg0, s16 *, 0x22)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s16 *, 0x26)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021863ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_021863c8;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02181f28;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02181f44;
    return arg0;
}
