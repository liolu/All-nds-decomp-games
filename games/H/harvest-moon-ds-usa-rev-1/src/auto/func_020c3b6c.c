#include "m2c.h"

M2C_UNK func_020c527c(void *, s32);                 /* extern */
extern M2C_UNK data_0219543c;
extern s32 data_021cba20;

void *func_020c3b6c(void *arg0) {
    func_020c527c(arg0, data_021cba20 + 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219543c;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (data_021cba20 + 0x108);
    return arg0;
}
