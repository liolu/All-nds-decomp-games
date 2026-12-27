#include "m2c.h"

M2C_UNK func_02069e48();                            /* extern */
M2C_UNK func_02069edc();             /* extern */
extern M2C_UNK data_ov002_021a491c;

void *func_ov002_021871e8(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_02069e48();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a491c;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg3;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg2;
    func_02069edc(arg0, arg1);
    return arg0;
}
