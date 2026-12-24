#include "m2c.h"

s32 func_020977cc();                       /* extern */
M2C_UNK func_0209a0c0();          /* extern */
extern M2C_UNK data_020ecb14;
extern M2C_UNK data_0211018c;

s32 func_020297a8(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (func_020977cc(&data_0211018c) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209a0c0(&data_020ecb14, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209a0c0(&data_020ecb14, arg1);
    return 0;
}
