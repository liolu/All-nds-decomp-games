#include "m2c.h"

s32 func_02097c2c();                       /* extern */
M2C_UNK func_0209a0c0();                   /* extern */
extern M2C_UNK data_020ecb4c;
extern M2C_UNK data_020ecb5c;
extern M2C_UNK data_0211018c;

s32 func_02029878(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02097c2c(&data_0211018c) == 0) {
        if (arg2 != 0) {
            return 1;
        }
        func_0209a0c0(&data_020ecb4c);
        return 0;
    }
    if (arg2 == 0) {
        return 1;
    }
    func_0209a0c0(&data_020ecb5c);
    return 0;
}
