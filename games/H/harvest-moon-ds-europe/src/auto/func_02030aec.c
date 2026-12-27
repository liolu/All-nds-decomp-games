#include "m2c.h"

M2C_UNK func_02018914();                            /* extern */
extern M2C_UNK data_021749f4;
extern M2C_UNK data_0217784c;
extern M2C_UNK data_02177868;
extern M2C_UNK data_0217aff8;
extern M2C_UNK data_0217b014;

void *func_02030aec(void *arg0) {
    func_02018914();
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_021749f4;
    M2C_FIELD(arg0, s16 *, 0x20)      = 0;
    M2C_FIELD(arg0, s16 *, 0x22)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s16 *, 0x26)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217aff8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0217b014;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217784c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02177868;
    return arg0;
}
