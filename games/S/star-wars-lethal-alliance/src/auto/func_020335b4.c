#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
extern M2C_UNK data_020db968;

void *func_020335b4(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db968;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x20)   = 3;
    return arg0;
}
