#include "m2c.h"

M2C_UNK func_ov002_02173e48();                      /* extern */
extern M2C_UNK data_ov002_021d5abc;

void *func_ov002_0217628c(void *arg0, s32 arg1, s32 arg2) {
    func_ov002_02173e48();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5abc;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg2;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    return arg0;
}
