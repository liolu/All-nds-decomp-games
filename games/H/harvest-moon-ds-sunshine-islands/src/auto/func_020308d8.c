#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_02030c60();                         /* extern */
extern M2C_UNK data_020bc838;
extern M2C_UNK data_020bc854;

void *func_020308d8(void *arg0) {
    func_02030550();
    func_02030c60(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020bc838;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020bc854;
    M2C_FIELD(arg0, s32 *, 0x18)      = 9;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 9;
    M2C_FIELD(arg0, s32 *, 0x20)      = 9;
    return arg0;
}
