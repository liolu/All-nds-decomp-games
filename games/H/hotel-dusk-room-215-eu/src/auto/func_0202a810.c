#include "m2c.h"

s32 func_020992cc();                       /* extern */
M2C_UNK func_0209bc04();          /* extern */
extern M2C_UNK data_020efb9c;
extern M2C_UNK data_02113694;

s32 func_0202a810(s32 arg0, M2C_UNK arg1, s32 arg2) {
    if (func_020992cc(&data_02113694) != 0) {
        if (arg2 == 0) {
            return 1;
        }
        func_0209bc04(&data_020efb9c, arg1);
        return 0;
    }
    if (arg2 != 0) {
        return 1;
    }
    func_0209bc04(&data_020efb9c, arg1);
    return 0;
}
