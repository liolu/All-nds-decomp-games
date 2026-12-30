#include "m2c.h"

s32 func_020979fc();
void func_0209a0c8();
extern M2C_UNK data_020ecbe4;
extern M2C_UNK data_020ecbf8;
extern M2C_UNK data_0211020c;

s32 func_020298ec(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020979fc(&data_0211020c, (u8) arg1) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209a0c8(&data_020ecbe4, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209a0c8(&data_020ecbf8, arg1);
    return 0;
}
