#include "m2c.h"

s32 func_0204ec80();
s32 func_020536d4();
extern M2C_UNK data_020e9b30;
extern M2C_UNK data_020e9b50;
extern M2C_UNK data_0210da10;

s32 func_0204ec08(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (M2C_FIELD(&data_0210da10, s32(**)(), 8) == 0) {
        var_r0 = func_0204ec80(arg0, arg1, arg2);
    } else {
        var_r0 = M2C_FIELD(&data_0210da10, s32(**)(), 8)();
    }
    if (var_r0 != 0) {
        return var_r0;
    }
    if (*(M2C_UNK *) arg1 == -1) {
        func_020536d4(0, &data_020e9b30);
        return -1;
    }
    if (arg2 != 0) {
        return 0;
    }
    func_020536d4(0, &data_020e9b50);
    return -1;
}
