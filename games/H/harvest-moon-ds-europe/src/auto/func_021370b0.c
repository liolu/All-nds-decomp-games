#include "engine.h"
#include "m2c.h"

void func_02139aa4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02139ea8(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_021bf4a4;

void func_021370b0(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_021bf4a4 != -1) && ((u32) arg2 > 0x30U)) {
        func_02139aa4(data_021bf4a4, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_02139ea8(arg0, arg1 + 0x07000000, arg2);
}
