#include "m2c.h"

M2C_UNK func_ov002_021740c4();                      /* extern */
extern M2C_UNK data_ov002_021d5ca4;

void *func_ov002_02177644(void *arg0, s32 arg1, s32 arg2) {
    func_ov002_021740c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5ca4;
    M2C_FIELD(arg0, s32 *, 0x24)   = -1;
    M2C_FIELD(arg0, s8 *, 0x28)    = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = arg2;
    return arg0;
}
