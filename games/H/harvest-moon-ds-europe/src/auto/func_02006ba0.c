#include "m2c.h"

M2C_UNK func_02006ec8();                            /* extern */
extern M2C_UNK data_02174cf0;

void *func_02006ba0(void *arg0) {
    func_02006ec8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02174cf0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
