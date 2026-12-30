#include "m2c.h"

s32 func_02099458();
void func_0209bb68();
extern M2C_UNK data_020eddbc;
extern M2C_UNK data_020eddd0;
extern M2C_UNK data_021105f8;

s32 func_0202a250(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02099458(&data_021105f8, (u8) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bb68(&data_020eddbc, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bb68(&data_020eddd0, arg1);
    return 0;
}
