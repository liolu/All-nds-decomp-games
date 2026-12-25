#include "m2c.h"

s32 func_020979f4();
void func_0209a0c0();
extern M2C_UNK data_020ecb24;
extern M2C_UNK data_020ecb38;
extern M2C_UNK data_0211018c;

s32 func_0202980c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020979f4(&data_0211018c, (u8) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209a0c0(&data_020ecb24, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209a0c0(&data_020ecb38, arg1);
    return 0;
}
