#include "m2c.h"

M2C_UNK func_02030bbc(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_02187710;

void *func_020367fc(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02030bbc(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02187710;
    M2C_FIELD(arg0, s32 *, 0xbabc) = arg3;
    M2C_FIELD(arg0, s32 *, 0xbb30) = 0;
    return arg0;
}
