#include "m2c.h"

s32 func_0209857c();
s32 func_0209855c();
void func_0209a0c0();
extern M2C_UNK data_020ecb6c;
extern M2C_UNK data_020ecb80;
extern M2C_UNK data_0211018c;

s32 func_020298d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg1 == 0xffff) {
        temp_r0 = func_0209857c(&data_0211018c, (s16) arg2);
    } else {
        temp_r0 = func_0209855c(&data_0211018c, (s16) arg2, (s16) arg1);
    }
    if (temp_r0 != 0) {
        if (arg3 == 0) {
            return 1;
        }
        func_0209a0c0(&data_020ecb6c);
        return 0;
    }
    if (arg3 != 0) {
        return 1;
    }
    func_0209a0c0(&data_020ecb80);
    return 0;
}
