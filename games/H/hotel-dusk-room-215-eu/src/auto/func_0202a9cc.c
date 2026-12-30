#include "m2c.h"

s32 func_0209a158();
void func_0209bc04();
extern M2C_UNK data_020efc1c;
extern M2C_UNK data_02113694;

s32 func_0202a9cc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0209a158(&data_02113694, (s16) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bc04(&data_020efc1c, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bc04(&data_020efc1c, arg1);
    return 0;
}
