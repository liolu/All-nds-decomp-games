#include "m2c.h"

M2C_UNK func_ov002_020eae40();                      /* extern */
extern M2C_UNK data_ov002_020f424c;

void *func_ov002_020eb848(void *arg0) {
    func_ov002_020eae40();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f424c;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s8 *, 0x38)    = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x46)    = 0;
    return arg0;
}
