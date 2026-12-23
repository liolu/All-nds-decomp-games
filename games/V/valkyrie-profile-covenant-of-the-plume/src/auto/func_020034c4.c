#include "engine.h"
#include "m2c.h"

void func_02006cd0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0200713c(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_02096704;

void func_020034c4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02096704 != -1) && ((u32) arg2 > 0x30U)) {
        func_02006cd0(data_02096704, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_0200713c(arg0, arg1 + 0x07000000, arg2);
}
