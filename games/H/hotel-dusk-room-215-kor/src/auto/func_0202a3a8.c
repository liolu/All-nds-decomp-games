#include "m2c.h"

s32 func_0209a0bc();
void func_0209bb68();
extern M2C_UNK data_020ede2c;
extern M2C_UNK data_021105f8;

s32 func_0202a3a8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0209a0bc(&data_021105f8, (s16) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bb68(&data_020ede2c, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bb68(&data_020ede2c, arg1);
    return 0;
}
