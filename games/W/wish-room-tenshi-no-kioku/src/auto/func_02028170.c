#include "m2c.h"

M2C_UNK func_02054c10();                         /* extern */
extern M2C_UNK data_020eca3c;

void *func_02028170(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eca3c;
    func_02054c10(arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = -1;
    M2C_FIELD(arg0, s32 *, 0x48)  = 0;
    return arg0;
}
