#include "m2c.h"

s32 func_020977d4();                       /* extern */
M2C_UNK func_0209a0c8();          /* extern */
extern M2C_UNK data_020ecbd4;
extern M2C_UNK data_0211020c;

s32 func_02029888(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (func_020977d4(&data_0211020c) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209a0c8(&data_020ecbd4, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209a0c8(&data_020ecbd4, arg1);
    return 0;
}
