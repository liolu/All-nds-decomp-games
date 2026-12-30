#include "m2c.h"

s32 func_02098644();
void func_0209a0c8();
extern M2C_UNK data_020ecc54;
extern M2C_UNK data_0211020c;

s32 func_02029a44(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02098644(&data_0211020c, (s16) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209a0c8(&data_020ecc54, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209a0c8(&data_020ecc54, arg1);
    return 0;
}
