#include "m2c.h"

s32 func_0205376c();
s32 func_020536d4();
s32 func_02051044();
void func_02051000();
extern M2C_UNK data_020ea228;
extern M2C_UNK data_020ea234;
extern s32 data_0210ee00;

s32 func_02050f80(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if ((arg0 < 0) || (arg1 == 0)) {
        func_0205376c(0, &data_020ea228, -2);
        return -2;
    }
    if (data_0210ee00 != 0) {
        func_020536d4(0, &data_020ea234);
        return -1;
    }
    data_0210ee00 = 1;
    temp_r0       = func_02051044(arg0, arg1, arg2);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02051000();
    return temp_r0;
}
