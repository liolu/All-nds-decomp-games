/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020154b4();                            /* extern */
extern M2C_UNK data_0217faf8;
extern M2C_UNK data_021806f8;
extern M2C_UNK data_02180714;
extern M2C_UNK data_02180764;
extern M2C_UNK data_02180780;

void *func_0202d590(void *arg0) {
    func_020154b4();
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0217faf8;
    M2C_FIELD(arg0, s16 *, 0x20)      = 0;
    M2C_FIELD(arg0, s16 *, 0x22)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s16 *, 0x26)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02180764;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02180780;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021806f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02180714;
    return arg0;
}
