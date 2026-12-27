#include "engine.h"
#include "m2c.h"

void func_021459bc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02145b04(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_021c25a0;

void func_02143610(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_021c25a0 != -1) && ((u32) arg2 > 0x30U)) {
        func_021459bc(data_021c25a0, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_02145b04(arg0, arg1 + 0x07000400, arg2);
}
