#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_020c40d4;

void *func_0207b62c(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c40d4;
    M2C_FIELD(arg0, s8 *, 0x19)    = 1;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
