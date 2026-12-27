#include "m2c.h"

M2C_UNK func_ov002_021a7a0c();                      /* extern */
extern M2C_UNK data_ov002_021d8ce4;

void *func_ov002_021959f0(void *arg0) {
    func_ov002_021a7a0c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d8ce4;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
