#include "m2c.h"

s32 func_0209972c();                       /* extern */
M2C_UNK func_0209bc04();                   /* extern */
extern M2C_UNK data_020efbd4;
extern M2C_UNK data_020efbe4;
extern M2C_UNK data_02113694;

s32 func_0202a8e0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0209972c(&data_02113694) == 0) {
        if (arg2 != 0) {
            return 1;
        }
        func_0209bc04(&data_020efbd4);
        return 0;
    }
    if (arg2 == 0) {
        return 1;
    }
    func_0209bc04(&data_020efbe4);
    return 0;
}
