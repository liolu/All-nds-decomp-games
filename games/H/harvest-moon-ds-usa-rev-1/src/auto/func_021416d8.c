#include "engine.h"
#include "m2c.h"

void func_02144074(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02144478(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_021ca0b8;

void func_021416d8(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_021ca0b8 != -1) && ((u32) arg2 > 0x30U)) {
        func_02144074(data_021ca0b8, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_02144478(arg0, arg1 + 0x07000000, arg2);
}
