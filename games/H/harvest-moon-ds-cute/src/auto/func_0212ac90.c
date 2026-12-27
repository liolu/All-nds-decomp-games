#include "engine.h"
#include "m2c.h"

void func_0212d554(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0212d958(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_021cddc8;

void func_0212ac90(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_021cddc8 != -1) && ((u32) arg2 > 0x30U)) {
        func_0212d554(data_021cddc8, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_0212d958(arg0, arg1 + 0x07000000, arg2);
}
