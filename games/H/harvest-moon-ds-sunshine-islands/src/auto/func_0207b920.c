#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_020c40f8;

void *func_0207b920(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c40f8;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
