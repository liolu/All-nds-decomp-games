#include "m2c.h"

M2C_UNK func_ov002_021740c4();                      /* extern */
extern M2C_UNK data_ov002_021d5c44;

void *func_ov002_02178134(void *arg0) {
    func_ov002_021740c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5c44;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0;
    return arg0;
}
