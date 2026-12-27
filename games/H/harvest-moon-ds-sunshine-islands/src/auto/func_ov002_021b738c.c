#include "m2c.h"

M2C_UNK func_ov002_021a7a0c();                      /* extern */
extern M2C_UNK data_ov002_021db884;

void *func_ov002_021b738c(void *arg0) {
    func_ov002_021a7a0c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db884;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    return arg0;
}
