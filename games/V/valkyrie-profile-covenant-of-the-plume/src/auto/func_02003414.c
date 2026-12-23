#include "engine.h"
#include "m2c.h"

void func_02006d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020070ec(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_02096704;

void func_02003414(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02096704 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02006d40(data_02096704, arg0, arg1 + 0x05000200, arg2);
        return;
    }
    func_020070ec(arg0, arg1 + 0x05000200, arg2);
}
