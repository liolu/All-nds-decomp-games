#include "m2c.h"

M2C_UNK func_02030bbc(M2C_UNK **, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0218981c;

M2C_UNK **func_0203e6e8(M2C_UNK **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02030bbc(arg0, arg1, arg2, 1, 0);
    *arg0 = &data_0218981c;
    return arg0;
}
