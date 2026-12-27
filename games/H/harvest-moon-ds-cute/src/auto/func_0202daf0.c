#include "m2c.h"

M2C_UNK func_02028df4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0216f18c;

void *func_0202daf0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02028df4(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216f18c;
    M2C_FIELD(arg0, s32 *, 0xbd90) = arg3;
    M2C_FIELD(arg0, s32 *, 0xbe04) = 0;
    return arg0;
}
