#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_ov002_021da7d8;

void *func_ov002_021a701c(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da7d8;
    M2C_FIELD(arg0, s8 *, 0x1D)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
