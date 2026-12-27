#include "engine.h"
#include "m2c.h"

void func_02143b2c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02143c80(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_021c09a0;

void func_02141794(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_021c09a0 != -1) && ((u32) arg2 > 0x30U)) {
        func_02143b2c(data_021c09a0, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_02143c80(arg0, arg1 + 0x07000000, arg2);
}
