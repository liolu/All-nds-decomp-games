#include "m2c.h"

s32 func_0209a098();
s32 func_0209a078();
void func_0209bc04();
extern M2C_UNK data_020efbf4;
extern M2C_UNK data_020efc08;
extern M2C_UNK data_02113694;

s32 func_0202a93c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg1 == 0xffff) {
        temp_r0 = func_0209a098(&data_02113694, (s16) arg2);
    } else {
        temp_r0 = func_0209a078(&data_02113694, (s16) arg2, (s16) arg1);
    }
    if (temp_r0 != 0) {
        if (arg3 == 0) {
            return 1;
        }
        func_0209bc04(&data_020efbf4);
        return 0;
    }
    if (arg3 != 0) {
        return 1;
    }
    func_0209bc04(&data_020efc08);
    return 0;
}
