#include "m2c.h"

M2C_UNK func_02055dcc(); /* extern */
extern s32 data_020a9324;

void func_020550f0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02055dcc(data_020a9324 + (arg3 << 5), arg0, arg1, arg2);
}
