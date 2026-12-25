#include "m2c.h"

s32 func_0209863c();
void func_0209a0c0();
extern M2C_UNK data_020ecb94;
extern M2C_UNK data_0211018c;

s32 func_02029964(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0209863c(&data_0211018c, (s16) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209a0c0(&data_020ecb94, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209a0c0(&data_020ecb94, arg1);
    return 0;
}
