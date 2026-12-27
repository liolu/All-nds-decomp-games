#include "m2c.h"

M2C_UNK func_ov002_02183130();                      /* extern */
extern M2C_UNK data_ov002_021a017c;

void *func_ov002_021721fc(void *arg0) {
    func_ov002_02183130();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a017c;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    return arg0;
}
