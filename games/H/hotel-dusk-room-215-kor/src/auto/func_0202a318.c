#include "m2c.h"

s32 func_02099ffc();
s32 func_02099fdc();
void func_0209bb68();
extern M2C_UNK data_020ede04;
extern M2C_UNK data_020ede18;
extern M2C_UNK data_021105f8;

s32 func_0202a318(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg1 == 0xffff) {
        temp_r0 = func_02099ffc(&data_021105f8, (s16) arg2);
    } else {
        temp_r0 = func_02099fdc(&data_021105f8, (s16) arg2, (s16) arg1);
    }
    if (temp_r0 != 0) {
        if (arg3 == 0) {
            return 1;
        }
        func_0209bb68(&data_020ede04);
        return 0;
    }
    if (arg3 != 0) {
        return 1;
    }
    func_0209bb68(&data_020ede18);
    return 0;
}
