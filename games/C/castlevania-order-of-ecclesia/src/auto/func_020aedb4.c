#include "m2c.h"

M2C_UNK func_020657f8();   /* extern */
extern M2C_UNK data_021dd238;

void func_020aedb4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(&data_021dd238, s32 *, 8) = arg2;
    func_020657f8(6, arg0, arg1);
}
