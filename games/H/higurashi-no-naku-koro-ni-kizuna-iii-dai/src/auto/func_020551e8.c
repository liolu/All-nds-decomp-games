#include "m2c.h"

s32 func_02055178();
s32 func_020551b0();
s32 func_020536d4();
extern M2C_UNK data_020eac40;

s32 func_020551e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg4 == 1) {
        return func_02055178(arg0, arg1, arg2, arg3);
    }
    if (arg4 == 2) {
        return func_020551b0(arg0, arg1, arg2, arg3);
    }
    func_020536d4(0, &data_020eac40);
    return 0;
}
