#include "m2c.h"

s32 func_0209a4c8();                       /* extern */
M2C_UNK func_0209bc04();          /* extern */
extern M2C_UNK data_020efc2c;
extern M2C_UNK data_020efc40;
extern M2C_UNK data_02113694;

s32 func_0202aa38(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (func_0209a4c8(&data_02113694) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bc04(&data_020efc2c, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bc04(&data_020efc40, arg1);
    return 0;
}
