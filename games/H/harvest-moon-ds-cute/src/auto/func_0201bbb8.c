#include "m2c.h"

M2C_UNK func_0201bad4(s32);                         /* extern */
extern M2C_UNK data_0216c5d0;
extern M2C_UNK data_0216c5f0;

void *func_0201bbb8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c5f0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216c5d0;
    func_0201bad4(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
