#include "m2c.h"

M2C_UNK func_02003754();     /* extern */
extern M2C_UNK data_02153810;

void func_02103590(void *arg0, s16 arg1, s32 arg2) {
    func_02003754(arg0 + 6, &data_02153810, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
