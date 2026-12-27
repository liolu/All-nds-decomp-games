#include "m2c.h"

M2C_UNK func_020319f4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0217c3d8;

void *func_02037620(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020319f4(arg0, arg1, arg2, 1, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217c3d8;
    M2C_FIELD(arg0, s32 *, 0xbabc) = arg3;
    M2C_FIELD(arg0, s32 *, 0xbb30) = 0;
    return arg0;
}
