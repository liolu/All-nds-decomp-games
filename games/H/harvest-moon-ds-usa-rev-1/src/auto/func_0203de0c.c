#include "m2c.h"

M2C_UNK func_02030bbc(M2C_UNK **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_02189520;

M2C_UNK **func_0203de0c(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02030bbc(arg0, arg1, arg2, 1, 0);
    *arg0 = &data_02189520;
    return arg0;
}
