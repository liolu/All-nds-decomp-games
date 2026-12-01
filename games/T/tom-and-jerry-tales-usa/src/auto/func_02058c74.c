#include "m2c.h"

M2C_UNK OS_UnLockCartridge();

M2C_UNK func_020517e4(s32);

M2C_UNK WaitByLoop(M2C_UNK);

s32 func_02053674(M2C_UNK, M2C_UNK, M2C_UNK);

M2C_UNK func_02051358(M2C_UNK, M2C_UNK);

s32 func_020517d0();

s32 func_020589dc();

extern s32 data_021b38a0;

void func_02058c74(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_020517d0();
    data_021b38a0 = arg0;
    if (func_020589dc() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02051358(0xF000, var_r1);
    }
    func_020517e4(temp_r4);
}
